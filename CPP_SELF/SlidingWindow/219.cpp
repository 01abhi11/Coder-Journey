//First Thought: from array nums find out if there are duplicates elements
// with difference of their indices atmost(not equal)[atmost is max possible] to given k

//Theory:


//Initial Solution:
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
         for(int i = 0; i<= nums.size()-1; i++){
            for(int j = i+1; j<=min((int)nums.size()-1, i+k){
                if nums[i] == nums[j];
                return true;
            }
         }
         else{
            return false;
         }
    }
};

//PseudoCode or Logic:

//Complexity Analysis: O(n*k)time

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
