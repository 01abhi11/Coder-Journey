//First Thought: find the length of the 'first' longest substring without duplicate characters;

//Theory:


//Initial Solution:
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int variableWindow(vector<int>& arr, int target) {
    int left = 0, windowSum = 0, minLen = INT_MAX;
    for (int right = 0; right < arr.size(); right++) {
        windowSum += arr[right];                 // 1. Expand window right
        while (windowSum >= target) {            // 2. Shrink while condition holds (or violates)
            minLen = min(minLen, right - left + 1);
            windowSum -= arr[left];
            left++;
        }
    }
    return (minLen == INT_MAX) ? 0 : minLen;
}

    }
};

//PseudoCode or Logic:

//Complexity Analysis:

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
