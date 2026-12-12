// ============================================================================
// TOPIC: Binary Search (Introduction & Core Mechanics)
// Source: AlgoMaster.io - Introduction to Binary Search
// ============================================================================

//Theory:
// 1. Problem with Linear Search: Checking elements one by one takes O(n) worst-case
//    time (up to 1M comparisons for 1M elements), ignoring any existing order.
// 2. Key Idea: On a sorted array, compare `target` with the middle element (`nums[mid]`).
//    - If `nums[mid] == target`: found!
//    - If `nums[mid] < target`: target must be in the right half -> `left = mid + 1`.
//    - If `nums[mid] > target`: target must be in the left half -> `right = mid - 1`.
// 3. Each comparison eliminates roughly half of the remaining search space
//    (n -> n/2 -> n/4 -> ... -> 1).

//Core Mechanics (Iterative Closed Interval [left, right]):
// 1. Initialize `left = 0` and `right = nums.size() - 1`.
// 2. Loop while `left <= right` (stops when `left > right`, meaning search range is empty).
// 3. Calculate `mid = left + (right - left) / 2` to avoid 32-bit integer overflow
//    (unlike `(left + right) / 2`, which overflows if `left + right > 2,147,483,647`).
// 4. Compare `nums[mid]` with `target` and narrow `[left, right]` accordingly.
// 5. If the loop ends without a match, return `-1`.

//Standard C++ Template:
/*
int binarySearch(const vector<int>& nums, int target) {
    int left = 0;
    int right = (int)nums.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // Overflow-safe midpoint

        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;                  // Search right half
        } else {
            right = mid - 1;                 // Search left half
        }
    }

    return -1;                               // Target not found
}
*/

//Complexity Analysis:
// - Time Complexity:
//   * Best Case:  O(1) — target is the very first middle element checked.
//   * Worst Case: O(log n) — search space halves every step (~log2(n) comparisons).
//     (100 -> 7 steps | 1,000 -> 10 steps | 1,000,000 -> 20 steps | 1B -> 30 steps)
// - Space Complexity: O(1) — iterative version only uses `left`, `right`, and `mid`.

//When to Use (and When NOT to):
// - USE when data is sorted (or has a monotonic/ordered property) and supports
//   O(1) random access (e.g., arrays/vectors), especially for repeated searches.
// - AVOID on unsorted arrays: cannot safely discard either half.
//   (If sorting takes O(n log n) and you only search once, O(n) Linear Search is faster.)
// - AVOID on Linked Lists: finding the middle node requires O(n) traversal from head.

//Common Edge Cases & Key Takeaways:
// 1. Empty Array: `right` starts at `-1`, so `0 <= -1` is false -> skips loop, returns `-1`.
// 2. Single Element: `left = 0, right = 0, mid = 0` -> checks that element, returns `0` or `-1`.
// 3. Duplicate Values: Basic Binary Search returns *an* index of `target`, NOT guaranteed
//    to be the first or last occurrence (requires modified Binary Search patterns).


// ============================================================================
// TOPIC: Common Binary Search Patterns (Boundaries & Search on Answer Space)
// ============================================================================

//Theory:
// 1. Beyond Exact Match: Classic Binary Search stops as soon as `nums[mid] == target`.
//    When duplicates exist or when optimizing a value (min/max feasible answer), we
//    don't stop immediately—we record a candidate answer and keep shrinking the search
//    space to find the boundary.
// 2. Monotonicity (The Real Requirement): Binary Search works on ANY search space where
//    a boolean condition `check(mid)` transitions once:
//    - F, F, F, T, T, T  -> Find FIRST `true`  (minimize valid answer)
//    - T, T, T, F, F, F  -> Find LAST  `true`  (maximize valid answer)


// ============================================================================
// PATTERN 1: First Occurrence (Leftmost Match / Lower Bound)
// ============================================================================
// Goal: Find the smallest index `i` where `nums[i] == target` (or `-1` if absent).
// Key Move: When `nums[mid] == target`, save `ans = mid` and keep searching LEFT
//           (`right = mid - 1`) to see if an earlier occurrence exists.
/*
int firstOccurrence(const vector<int>& nums, int target) {
    int left = 0, right = (int)nums.size() - 1;
    int ans = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            ans = mid;          // Potential answer found
            right = mid - 1;    // Keep looking on the left
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return ans;
}
*/

// ============================================================================
// PATTERN 2: Last Occurrence (Rightmost Match)
// ============================================================================
// Goal: Find the largest index `i` where `nums[i] == target` (or `-1` if absent).
// Key Move: When `nums[mid] == target`, save `ans = mid` and keep searching RIGHT
//           (`left = mid + 1`) to see if a later occurrence exists.
/*
int lastOccurrence(const vector<int>& nums, int target) {
    int left = 0, right = (int)nums.size() - 1;
    int ans = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            ans = mid;          // Potential answer found
            left = mid + 1;     // Keep looking on the right
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return ans;
}
*/
// Note: Total frequency of `target` in a sorted array = (last - first + 1).
// C++ STL equivalents:
// - `lower_bound(v.begin(), v.end(), target)` -> iterator to first element >= target
// - `upper_bound(v.begin(), v.end(), target)` -> iterator to first element >  target

// ============================================================================
// PATTERN 3: Binary Search on Answer Space (Min/Max Feasible Value)
// ============================================================================
// When to Identify:
// - Problem asks for "minimum possible maximum", "maximum possible minimum",
//   "minimum speed/capacity/days to finish within limit", etc.
// - Examples: LC 875 (Koko Eating Bananas), LC 1011 (Ship Packages), Aggressive Cows.
//
// Core Idea:
// 1. Define the answer range `[low, high]` (e.g., `low = 1`, `high = maxElement`).
// 2. Write a helper `bool canAchieve(mid)` that checks if `mid` is feasible in O(n).
// 3. Binary search on `[low, high]` using `canAchieve(mid)`:

// --- Variant 3A: Minimize the Answer (F, F, F, T, T, T -> find first T) ---
/*
int minFeasibleAnswer(int low, int high) {
    int ans = high;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canAchieve(mid)) {
            ans = mid;          // `mid` works; try to find a smaller valid value
            high = mid - 1;
        } else {
            low = mid + 1;      // `mid` is too small; need a larger value
        }
    }
    return ans;
}
*/

// --- Variant 3B: Maximize the Answer (T, T, T, F, F, F -> find last T) ---
/*
int maxFeasibleAnswer(int low, int high) {
    int ans = low;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canAchieve(mid)) {
            ans = mid;          // `mid` works; try to find a larger valid value
            low = mid + 1;
        } else {
            high = mid - 1;     // `mid` is too large; need a smaller value
        }
    }
    return ans;
}
*/

//Complexity Analysis:
// - First / Last Occurrence:
//   * Time:  O(log n)
//   * Space: O(1)
// - Search on Answer Space:
//   * Time:  O(n * log(high - low)) — `log(range)` binary search steps * O(n) per `canAchieve(mid)` check.
//   * Space: O(1) auxiliary space (assuming `canAchieve` uses O(1) extra space).

//Key Takeaways & Common Pitfalls:
// 1. Always Use `ans` Variable with `low <= high`: Saving `ans = mid` and moving
//    `low = mid + 1` or `high = mid - 1` avoids infinite loops and off-by-one bugs.
// 2. Watch `long long` in Answer Space: If `high` can be up to `10^9` or sum of array
//    elements (`10^14`), declare `low`, `high`, `mid`, and `ans` as `long long`.
// 3. Tight Bounds Matter: Setting `low` and `high` accurately (e.g., `low = *max_element(...)`,
//    `high = accumulate(...)` for ship capacity) prevents invalid `mid = 0` division-by-zero bugs.
