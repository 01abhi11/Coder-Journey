//First Thought: Find all unique quadruplets [nums[a], nums[b], nums[c], nums[d]] from given array nums whose sum equals target.

//Theory:
// 1. Reduction from 4Sum to 2Sum: Sorting `nums` lets us fix two outer indices (`i` and `j`) and solve the remaining pair (`l` and `r`) in O(n) using converging two pointers, reducing O(n^4) brute force to O(n^3).
// 2. Duplicate Skipping at Every Level: Because only unique quadruplets are allowed, consecutive duplicate values must be skipped for `i`, `j`, `l`, and `r`.
// 3. Overflow Prevention (`long long`): Elements can be up to ±10^9, so summing four elements can exceed the 32-bit signed `int` limit (~2.14 * 10^9). Cast to `long long` before adding.

//Initial Solution:
/*
// Brute Force: Four nested loops (i, j, k, l) checking every quadruplet sum == target
// and inserting sorted quadruplets into a `set<vector<int>>` to remove duplicates.
*/

//Limitations:
// - Four nested loops take O(n^4) time (hits TLE for n <= 200) and O(k) extra space for the deduplication set.

//Better/Optimal Solutions:
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> result;
        int n = nums.size();
        if (n < 4) return result;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 3; i++) {
            // Skip duplicate values for the 1st element
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            // Pruning: smallest possible 4-sum starting at i already exceeds target
            if ((long long)nums[i] + nums[i + 1] + nums[i + 2] + nums[i + 3] > target) break;
            // Pruning: largest possible 4-sum with nums[i] is still smaller than target
            if ((long long)nums[i] + nums[n - 3] + nums[n - 2] + nums[n - 1] < target) continue;

            for (int j = i + 1; j < n - 2; j++) {
                // Skip duplicate values for the 2nd element
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;

                // Pruning for fixed (i, j)
                if ((long long)nums[i] + nums[j] + nums[j + 1] + nums[j + 2] > target) break;
                if ((long long)nums[i] + nums[j] + nums[n - 2] + nums[n - 1] < target) continue;

                int l = j + 1;
                int r = n - 1;

                while (l < r) {
                    long long sum = (long long)nums[i] + nums[j] + nums[l] + nums[r];

                    if (sum < target) {
                        l++;
                    } else if (sum > target) {
                        r--;
                    } else {
                        result.push_back({nums[i], nums[j], nums[l], nums[r]});
                        l++;
                        r--;
                        // Skip duplicate values for the 3rd and 4th elements
                        while (l < r && nums[l] == nums[l - 1]) l++;
                        while (l < r && nums[r] == nums[r + 1]) r--;
                    }
                }
            }
        }

        return result;
    }
};

//PseudoCode or Logic:
// 1. Return empty `result` if `nums.size() < 4`; otherwise sort `nums` in ascending order.
// 2. Fix the first element with `i` from `0` to `n - 4` (skip if `nums[i] == nums[i - 1]`).
// 3. Fix the second element with `j` from `i + 1` to `n - 3` (skip if `j > i + 1` and `nums[j] == nums[j - 1]`).
// 4. Use two pointers `l = j + 1` and `r = n - 1` while `l < r`:
//    - Compute `long long sum = (long long)nums[i] + nums[j] + nums[l] + nums[r]`.
//    - If `sum < target`, move `l++`; if `sum > target`, move `r--`.
//    - If `sum == target`, record `{nums[i], nums[j], nums[l], nums[r]}`, advance `l++` and `r--`, and skip duplicate values on both pointers.
// 5. Return `result`.

//Complexity Analysis:
// - Time Complexity: O(n^3) — O(n log n) for sorting + two nested loops O(n^2) wrapping a linear two-pointer scan O(n).
// - Space Complexity: O(1) auxiliary space (excluding the output `result` vector and `std::sort` recursion stack).

//Pattern: Array, Two Pointers (k-Sum Reduction: Sort + Fixed Loops + Converging Pointers), Sorting

//Learning:
// 1. Generalizing 3Sum to k-Sum: Every extra element in k-Sum adds one nested loop outside the same O(n) converging two-pointer core (3Sum -> O(n^2), 4Sum -> O(n^3)).
// 2. Guard `j > i + 1` (not `j > 0`) for Inner Duplicate Check: `nums[j]` is allowed to equal `nums[i]` (e.g., `[2, 2, 2, 2]`), so only skip when `j` repeats a previous `j` value (`j > i + 1`).
// 3. Cast to `long long` Before Addition: Casting only after adding four `int` values still overflows; cast the first operand to `long long` so the entire expression evaluates in 64-bit arithmetic.
