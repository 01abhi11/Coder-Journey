//First Thought: Merge given arrays in increasing order

//Theory: Arrays - Understanding how to access and modify elements by index
// Two Pointers - Traversing arrays from different directions simultaneously
// In-place Algorithms - Modifying data structures without using extra space

//Initial Solution:
/*class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
         for(int i = 0; i < n; i++) {
            nums1[m + i] = nums2[i];
         }
         sort(nums1.begin(), nums1.end());
    }
}; */

//PseudoCode or Logic:
// Copy second array into first and then arrange them in order in place

//Limitations:
// 1. Suboptimal Time Complexity: Calling `sort()` on the combined array takes O((m + n) log(m + n)) time instead of the optimal O(m + n) linear time.
// 2. Ignores Pre-Sorted Input: Both `nums1` (first m elements) and `nums2` are already sorted in non-decreasing order; full sorting re-sorts elements that are already ordered relative to each other.
// 3. Auxiliary Stack Space: C++ `std::sort` (Introsort) uses O(log(m + n)) recursion stack space rather than strict O(1) auxiliary space.

//Better/Optimal Solutions:
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1; //Points last valid element in nums1
        int j = n - 1; //points last element in nums2
        int k = m + n - 1; //points last element of merged array

        while (j >= 0) {
              if (i >= 0 &&  nums1[1] > nums2[j]) {
                nums1[k] = nums1[i];
                i--;
                k--;
              } else {
                nums1[k] = nums2[j];
                j--;
                k--;
              }
        }

    }
};

//PseudoCode or Logic:
// 1. Initialize three pointers at the ends of the valid and total ranges:
//    - `i = m - 1` (last real element in `nums1`)
//    - `j = n - 1` (last element in `nums2`)
//    - `k = m + n - 1` (last write position in `nums1`)
// 2. While `j >= 0` (until all elements from `nums2` have been merged):
//    - If `i >= 0 && nums1[i] > nums2[j]`:
//      - Place `nums1[i]` at `nums1[k]`, then decrement `i--` and `k--`.
//    - Else (`i < 0` or `nums2[j] >= nums1[i]`):
//      - Place `nums2[j]` at `nums1[k]`, then decrement `j--` and `k--`.
// 3. Stop when `j < 0`: any remaining elements in `nums1` (`0` to `i`) are already in their correct sorted positions.

//Complexity Analysis:
// - Time Complexity: O(m + n) — each pointer `i`, `j`, and `k` moves strictly leftward at most once across the arrays.
// - Space Complexity: O(1) — merges entirely in-place inside `nums1` using only three integer pointers.

//Pattern: Array, Two Pointers (Reverse / Back-to-Front Merge), Sorting

//Learning:
// 1. Merge Back-to-Front to Avoid Overwriting: Filling `nums1` from index `m + n - 1` downward uses the trailing `0` buffer first, avoiding O(m * n) element shifting.
// 2. Loop Only While `j >= 0`: Once `nums2` is exhausted (`j < 0`), remaining front elements in `nums1` are already sorted in place; however, if `nums1` finishes first (`i < 0`), the loop continues copying the remaining `nums2` elements.
// 3. Guard `i >= 0` Before Indexing `nums1[i]`: Prevents out-of-bounds access when all elements of `nums1` have been placed before `nums2` is empty (including when `m = 0`).
