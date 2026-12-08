//First Thought: find out the index of elements whose sum is equals to target

//Theory: Array TwoPointers BinarySearch

  //Initial Solution:
/*class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
                int i = 0; // ERROR 1: `i` never moves (no outer loop or `i++`), so it stays stuck at index 0
                for(int j=0; j<= numbers.size() - 1; j--){ // ERROR 2: Starting `j = 0` and doing `j--` goes out of bounds (`-1, -2...`); should start at `numbers.size() - 1` (or `i + 1` with `j++` for brute force)
                    if (i+j) == target{ // ERROR 3: Missing outer parentheses around condition AND adding indices `(i + j)` instead of values `(numbers[i] + numbers[j])`
                        return [i],[j]; // ERROR 4: Python list syntax `[i],[j]` won't compile in C++ AND LC 167 expects 1-indexed `{i + 1, j + 1}`
                    }

                }
                // ERROR 5: Missing fallback `return {};` after the loop (causes non-void function compile error in C++)
    }
}; */

//Solution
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
