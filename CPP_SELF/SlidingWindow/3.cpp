//First Thought: Find the length of the longest contiguous substring without duplicate characters in a given string s.

//Theory:
// 1. Substring vs Subsequence: A substring must be contiguous, making a variable-size sliding window [left, right] ideal because we only expand right and shrink left.
// 2. Window Invariant: Maintain a window [left, right] where every character inside is unique. When s[right] duplicates an existing character in the window, advance `left` until the duplicate is removed.
// 3. Direct Index Jump Optimization: Instead of advancing `left` one step at a time with a `while` loop, storing the last seen index of every ASCII character (`lastSeen[128]`) lets `left` jump directly to `lastSeen[s[right]] + 1` (clamped with `max(left, ...)` so `left` never moves backward).

//Initial Solution:
/*
// Brute Force: Check every substring s[i..j] (0 <= i <= j < n) using a hash set / frequency array
// to verify all characters are unique, tracking the maximum valid length (j - i + 1).
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size(), maxLen = 0;
        for (int i = 0; i < n; i++) {
            vector<bool> seen(128, false);
            for (int j = i; j < n; j++) {
                if (seen[s[j]]) break;
                seen[s[j]] = true;
                maxLen = max(maxLen, j - i + 1);
            }
        }
        return maxLen;
    }
};
*/

//Limitations:
// - Brute Force checks all O(n^2) substrings (O(n * min(n, 128)) with early break), repeating work across overlapping subranges when n reaches 5 * 10^4.

//Better/Optimal Solutions:
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < (int)s.size(); right++) {
            // Shrink window from left until s[right] is no longer a duplicate
            while (window.count(s[right])) {
                window.erase(s[left]);
                left++;
            }

            window.insert(s[right]);
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};

//PseudoCode or Logic:
// 1. Initialize `unordered_set<char> window`, `left = 0`, and `maxLen = 0`.
// 2. Loop `right` from `0` to `s.size() - 1`:
//    - While `s[right]` is already in `window`:
//      - Remove `s[left]` from `window` and increment `left++`.
//    - Insert `s[right]` into `window`.
//    - Update `maxLen = max(maxLen, right - left + 1)`.
// 3. Return `maxLen`.

//Complexity Analysis:
// - Time Complexity: O(n) — `right` visits each character once, and `left` only moves forward at most `n` times total (each character is inserted and erased at most once).
// - Space Complexity: O(min(n, 128)) — `window` stores only unique characters from the ASCII character set (effectively O(1) bounded space).

//Pattern: String, Hash Table (`unordered_set` / ASCII array), Variable-Size Sliding Window

//Learning:
// 1. Amortized O(n) Despite Nested `while`: Even though there is a `while` loop inside the `for` loop, `left` never resets or moves backward—so total inner iterations across the entire run are at most `n`.
// 2. Full ASCII vs Lowercase Only: Input `s` can contain letters, digits, symbols, and spaces—never assume 26 lowercase letters; use `unordered_set<char>` or a 128-element ASCII table.
// 3. `while` vs `if` When Shrinking: With a set (without stored indices), you must use `while (window.count(s[right]))`—not `if`—because the matching character might not be at index `left` (e.g., `"abcb"` removes `'a'` first, then `'b'`).
