//First Thought: from array nums find out if there are duplicates elements
// with difference of their indices atmost(not equal)[atmost is max possible] to given k

//Theory:


//Initial Solution:
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
         for(int i = 0; i<= (int)nums.size()-1; i++){
            for(int j = i+1; j<= min((int)nums.size()-1, i+k); j++) {
                if (nums[i] == nums[j]){
                return true;
            }
         }
     }
            return false;
    }
};

//PseudoCode or Logic:

//Complexity Analysis: O(n*k)time

//Limitations: TLE

//Better/Optimal Solutions:
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> window;

        for (int i = 0; i < (int)nums.size(); i++) {
            // 1. Check if nums[i] already exists within the last k elements
            if (window.count(nums[i])) {
                return true;
            }

            // 2. Add current element to the sliding window
            window.insert(nums[i]);

            // 3. Keep window size <= k by removing the element that slides out on the left
            if ((int)window.size() > k) {
                window.erase(nums[i - k]);
            }
        }

        return false;
    }
};

//PseudoCode or Logic:
// 1. Initialize an empty `unordered_set<int> window` to store the most recent `k` elements.
// 2. Iterate `i` from `0` to `nums.size() - 1`:
//    - If `window.count(nums[i])` is true, a duplicate exists within distance `k` -> return `true`.
//    - Insert `nums[i]` into `window`.
//    - If `(int)window.size() > k`, remove `nums[i - k]` so the window only tracks indices `[i - k + 1, i]`.
// 3. Return `false` if the loop completes without finding a nearby duplicate.

//Complexity Analysis:
// - Time Complexity: O(n) average — each element is inserted and erased from the hash set at most once.
// - Space Complexity: O(min(n, k)) — the `unordered_set` holds at most `k + 1` elements at any time.

//Pattern: Array, Hash Table (`unordered_set`), Fixed-Size Sliding Window

//Learning:
// 1. Check Before Insert: Always check `window.count(nums[i])` BEFORE `window.insert(nums[i])`; otherwise, `nums[i]` would always match itself.
// 2. All Elements Inside `window` Are Distinct: Because the function returns `true` the moment any duplicate is encountered, `window` never contains duplicate values—guaranteeing `window.size()` equals the exact number of indices in the current window.
// 3. `k = 0` Edge Case Handled Automatically: Checking `(int)window.size() > k` after insertion immediately erases `nums[i]` when `k == 0`, requiring no separate `if (k == 0)` branch.
