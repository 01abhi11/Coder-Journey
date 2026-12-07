//First Thought: Find that quadruplets from given arrays nums that their sums equals to target

//Theory:

//Initial Solution:
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
          vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        int n = nums.size();

        for (int i = 0; i < n - 2; i++) {
            // Skip duplicate values for the first element
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            // Optimization: if smallest possible value > 0, no triplet can sum to 0
            if (nums[i] > 0) break;

            int j = i + 1;
            int k = n - 1;
            int target = -nums[i];

            while (j < k) {
                int sum = nums[j] + nums[k];
                if (sum < target) {
                    j++;
                } else if (sum > target) {
                    k--;
                } else {
                    result.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    // Skip duplicate values for the second and third elements
                    while (j < k && nums[j] == nums[j - 1]) j++;
                    while (j < k && nums[k] == nums[k + 1]) k--;
                }
            }
        }

        return result;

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
