//First Thought: Guessing number from given nums higher or lower will be get to know by API

//Theory:

//Initial Solution:
/**
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int l = 1;
        int h = n;

        while(l <= h) {
            int mid = l + (h-l)/2;
            int res = guess(mid);

            if (res == 0) {
                return mid;
            } else if (res == -1) {
                h = mid - 1;
            }else{
                l = mid+1;
            }
        }
            return -1;

    }
};

//PseudoCode or Logic:
//   sort the num (already sorted given) (not a array integer range is given)
//1. Guess a number if return is 0 then right guess
//   maintain low = 1 & high = n
//2. if return is -1 then go to left (0 + guess/2)
//3. if return is +1 then go to right (n-1 + guess/2)
//4. while guess is right picked
    //low+high/2 can overflow soo low+(high-low)/2 is used

//Complexity Analysis: O(log n)time; O(1)space

//Limitations:

//Better/Optimal Solutions:

//PseudoCode or Logic:

//Complexity Analysis:

//Pattern:

//Learning:
