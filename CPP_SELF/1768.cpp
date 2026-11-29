//First Thought: string char arrange krne h one from strP then one from strQ

//Theory: Strings - Understanding string indexing and character access
//Two Pointers - Using multiple indices to traverse data structures simultaneously
//StringBuilder / String Concatenation - Efficiently building strings in loops to avoid O(n^2) complexity

//Initial Solution:
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string res;
        int i = 0, j = 0;
        while (i < word1.size() && j < word2.size()) {
            res += word1[i++];
            res += word2[j++];
        }
        res += word1.substr(i);
        res += word2.substr(j);
        return res;
    }
};

//Limitations:

//Better/Optimal Solutions:

/*PseudoCode or Logic:
Initialize two pointers i and j at 0, and an empty result list.
While both i < len(word1) and j < len(word2):
Append word1[i] to the result, then increment i.
Append word2[j] to the result, then increment j.
Append any remaining characters from word1 (from index i to end).
Append any remaining characters from word2 (from index j to end).
Return the joined result string.*/

//Complexity Analysis:

//Pattern:

//Learning:
