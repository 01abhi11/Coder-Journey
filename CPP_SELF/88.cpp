//First Thought: Merge given arrays in increasing order

//Theory: Arrays - Understanding how to access and modify elements by index
// Two Pointers - Traversing arrays from different directions simultaneously
// In-place Algorithms - Modifying data structures without using extra space

//Initial Solution:
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
         for(int i = 0; i < n; i++) {
            nums1[m + i] = nums2[i];
         }
         sort(nums1.begin(), nums1.end());
    }
};

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:
// Copy second array into first and then arrange them in order in place

//Complexity Analysis:

//Pattern: Array TwoPointers Sorting

//Learning:
