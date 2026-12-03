//First Thought: Just remove the duplicate elements from array

//Theory: Two Pointers - Using a read pointer and write pointer to modify arrays in-place
// In-Place Array Modification - Overwriting elements without using extra space
// Sorted Array Properties - Understanding that duplicates are always adjacent in sorted arrays


//Initial Solution:
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty() = 0){
            return 0;
        }
        int i = 0;
        for (int j = 1; j < nums.size(); j++){
            if (nums[j] != nums[i]){
                i++;
                nums[i] = nums[j];
            }
        }
           return i+1;
    }
};

//PseudoCode or Logic:

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
