//First Thought: Just remove the duplicate elements from array

//Theory: Two Pointers - Using a read pointer and write pointer to modify arrays in-place
// In-Place Array Modification - Overwriting elements without using extra space
// Sorted Array Properties - Understanding that duplicates are always adjacent in sorted arrays


//Initial Solution:
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;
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
//Check iff nums is empty then return 0
//intialize i = 0; iterate for j starting from 1 to n-1 and compares consecutive elements if not equal then i increment till equal elements
// return i + 1

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
