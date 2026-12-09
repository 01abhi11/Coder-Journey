//First Thought: find the length of the 'first' longest substring without duplicate characters;

//Theory:


//Initial Solution:
class Solution {
public:
    int lengthOfLongestSubstring(string s) {

    int left = 0, windowSum = 0, best = INT_MIN;
    for (int right = 0; right < arr.size(); right++) {
        windowSum += arr[right];                 // 1. Add incoming element
        if (right - left + 1 == k) {             // 2. Window reached size k
            best = max(best, windowSum);         // 3. Update answer
            windowSum -= arr[left];              // 4. Remove outgoing element
            left++;                              // 5. Slide window forward
        }

    return best;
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
