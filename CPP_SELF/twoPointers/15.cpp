//First Thought: Find that triplet from given arrays nums that their sums equals to zero

//Theory:

//Initial Solution:
/*class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int result;
           for (int i = 1; i < nums.size(); i++){
            nums[i] = -(nums[j] + nums[k])
    }
    while(j<k){
        target = -nums[i];
       if(num[j] + nums[k] < target) {
        j++;
      else(num[j] + nums[k] > target){
        k--;
      }
      if (nums[j] + nums[k] == target){
        add[j],[k] = result;
      }
       }

    }
}; */
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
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
//1. make result vector and sort the nums
//2. initialise the n to nums.size()
//3. interate from i = 0(not leaving any element) to n-2, i++
//4. 2. conditions: first is not greater than 0 and no duplicates
//5. initialise j, k
//6. iterate while j<k, init sum to nums[j] + nums[k] [for index]
//7. check for sum == target and push back them to result vector
//8. return result

//Complexity Analysis: O(n^2)time sorting takes O(nlog n), outer+inner loop two pointer scan
//O(1)space in place

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
