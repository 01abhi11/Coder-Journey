//First Thought: find out the index of elements whose sum is equals to target

//Theory: Array TwoPointers BinarySearch

//Initial Solution:
/*class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
                int i = 0;
                for(int j=0; j<= numbers.size() - 1; j--){
                    if (i+j) == target{
                        return [i],[j];
                    }

                }

    }
}; */

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0;
        int j = numbers.size() - 1;

        while (i < j) {
            int sum = numbers[i] + numbers[j];
            if (sum == target) {
                return {i + 1, j + 1};
            } else if (sum < target) {
                i++;
            } else {
                j--;
            }
        }

        return {};
    }
};

//PseudoCode or Logic:
// Initialise i = 0 ;Initialise j from 0 to size-1;j decrement
//check if i + j = target then return that indexes

//Complexity Analysis: O(n) time i & j move to each other; O(1)space no extra space only 2 pointers

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
