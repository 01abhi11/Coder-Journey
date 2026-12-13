//First Thought: sorted array and target is given if target is present in array then return that target index otherwise give that index where target will fit in sorted array

//Theory:

//Initial Solution:
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {

    }
};

//PseudoCode or Logic:
//1. find by binary search
//2. low + (high-low)/2
//3. if target is == nums[mid](elements value not mid index) then return that index
//4. while(low <= high) target is found
// if loop finishes without finding target then low is already is the exact index where target should fit
//not needed violate time constraints
//5. if target is not found in given array then compare it with elements and find index where it will fit

//Complexity Analysis:

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
