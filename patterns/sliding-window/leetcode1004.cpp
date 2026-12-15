// Leetcode 1004. Max Consecutive Ones III (Medium)

// Given a binary array nums and an integer k, return the maximum number of consecutive 1's in the array if you can flip at most k 0's.

// Example 1:
// Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
// Output: 6
// Explanation: [1,1,1,0,0,1,1,1,1,1,1]
// Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.

// Example 2:
// Input: nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1], k = 3
// Output: 10
// Explanation: [0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,1,1,1,1]
// Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.

// Constraints:
// 1 <= nums.length <= 105
// nums[i] is either 0 or 1.
// 0 <= k <= nums.length

#include <vector>
#include <algorithm>
#include <string>
#include <climits>

using namespace std;

class Solution
{
public:
    int longestOnes(vector<int> &nums, int k)
    {
        vector<int> freq(2, 0);
        int low = 0, high = 0;
        int n = nums.size();
        int res = INT_MIN;

        for (high = 0; high < n; high++)
        {
            freq[nums[high]]++;

            int length = high - low + 1;

            while (freq[0] > k)
            {
                freq[nums[low]]--;
                low++;

                length = high - low + 1;
            }

            res = max(res, high - low + 1);
        }
        return res == INT_MIN ? 0 : res;
    }
};