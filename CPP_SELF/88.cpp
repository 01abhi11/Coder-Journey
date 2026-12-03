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
// Copy second array into first and then arrange them in order in place

//Complexity Analysis:

//Pattern: Array TwoPointers Sorting

//Learning:
