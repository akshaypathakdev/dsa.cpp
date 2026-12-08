// Leetcode 16 - 3 Sum Closest (Medium)
//  You are given an integer array nums of length n and an integer target.
//  Find three integers at distinct indices in nums such that the sum is closest to target.
//  Return the sum of the three integers.
//  You may assume that each input would have exactly one solution.

// Example 1:

// Input: nums = [-1,2,1,-4], target = 1
// Output: 2
// Explanation: The sum that is closest to the target is 2. (-1 + 2 + 1 = 2).
// Example 2:

// Input: nums = [0,0,0], target = 1
// Output: 0
// Explanation: The sum that is closest to the target is 0. (0 + 0 + 0 = 0).

// Constraints:

// 3 <= nums.length <= 500
// -1000 <= nums[i] <= 1000
// -104 <= target <= 104

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <cmath>

using namespace std;

class Solution
{
public:
    int threeSumClosest(vector<int> &nums, int target)
    {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int diff = INT_MAX;
        int res_sum = 0;

        for (int i = 0; i < n - 2; i++)
        {
            int left = i + 1;
            int right = n - 1;

            while (left < right)
            {
                int total = nums[i] + nums[left] + nums[right];
                int d = abs(target - total);

                if (diff > d)
                {
                    diff = d;
                    res_sum = total;
                }

                if (total == target)
                {
                    return res_sum;
                }

                if (total < target)
                {
                    left++;
                }
                else
                {
                    right--;
                }
            }
        }

        return res_sum;
    }
};
