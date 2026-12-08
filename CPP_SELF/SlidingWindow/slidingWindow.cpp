// ============================================================================
// TOPIC: Sliding Window Algorithm (Contiguous Subarrays & Substrings)
// Source: Built In - Sliding Window Algorithm Explained
// ============================================================================

//Theory:
// 1. Purpose: Optimizes problems on contiguous sequences (arrays, lists, strings)
//    by converting O(n^2) or O(n^3) nested loops into a single O(n) pass.
// 2. Core Idea: Maintain a subrange [left, right] ("window") that slides across
//    the sequence—adding the incoming element at `right` and removing the
//    outgoing element at `left` instead of recomputing from scratch.

//When to Identify Sliding Window Problems:
// - Input is a linear sequence (array, vector, or string).
// - Asks for a contiguous subarray or substring (not a non-contiguous subsequence).
// - Goal involves finding the longest, shortest, count, or max/min sum/average
//   of a subrange that satisfies a given condition.

//Core Mechanics (3-Step Pattern):
// 1. Expand Right: Advance `right` pointer in the outer loop and include `arr[right]`
//    into the current window state (running sum, frequency array/unordered_map, or set).
// 2. Shrink Left: When the window hits size `k` (fixed) or violates a constraint
//    (variable), remove `arr[left]` from the window state and increment `left++`.
// 3. Update Answer: Record the max, min, or count from the valid window.

//Two Types of Sliding Window & C++ Templates:

// --- TYPE A: Fixed-Size Window (Window length == k) ---
// Used for: Max/min sum subarray of size k, max average of size k, anagrams/permutations.
/*
int fixedWindow(vector<int>& arr, int k) {
    int left = 0, windowSum = 0, best = INT_MIN;
    for (int right = 0; right < arr.size(); right++) {
        windowSum += arr[right];                 // 1. Add incoming element
        if (right - left + 1 == k) {             // 2. Window reached size k
            best = max(best, windowSum);         // 3. Update answer
            windowSum -= arr[left];              // 4. Remove outgoing element
            left++;                              // 5. Slide window forward
        }
    }
    return best;
}
*/

// --- TYPE B: Variable-Size Window (Dynamic [left, right]) ---
// Used for: Longest substring with <= K distinct chars, smallest subarray with sum >= target,
//           max consecutive 1s after flipping k zeros, fruit into baskets.
/*
int variableWindow(vector<int>& arr, int target) {
    int left = 0, windowSum = 0, minLen = INT_MAX;
    for (int right = 0; right < arr.size(); right++) {
        windowSum += arr[right];                 // 1. Expand window right
        while (windowSum >= target) {            // 2. Shrink while condition holds (or violates)
            minLen = min(minLen, right - left + 1);
            windowSum -= arr[left];
            left++;
        }
    }
    return (minLen == INT_MAX) ? 0 : minLen;
}
*/

//Complexity Analysis:
// - Time Complexity: O(n) — `right` moves from `0` to `n - 1` once, and `left` only
//   moves forward (at most `n` times total), so each element enters and leaves once.
// - Space Complexity: O(1) for running sum/count variables, or O(k) / O(26) / O(128)
//   when tracking character/element frequencies with a hash map or fixed array.

//Key Takeaways & Common Pitfalls:
// 1. Incremental Update Formula: `windowSum = windowSum - arr[left] + arr[right]`.
// 2. Fixed Window Size Formula: Current window length is always `right - left + 1`.
// 3. Frequency Tracking in C++: Prefer `int freq[26] = {0}` (lowercase letters) or
//    `int freq[128] = {0}` (ASCII) over `unordered_map<char, int>` for faster O(1) lookups.
// 4. Clean Up Zero Counts: When shrinking a variable window with a hash map, delete keys
//    whose frequency drops to `0` so `mp.size()` accurately tracks distinct elements.
