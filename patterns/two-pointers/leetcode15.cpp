// Leetcode 15 - 3Sum (Medium)

// Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.
// Notice that the solution set must not contain duplicate triplets.

// Example 1:
// Input: nums = [-1,0,1,2,-1,-4]
// Output: [[-1,-1,2],[-1,0,1]]
// Explanation:
// nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
// nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
// nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
// The distinct triplets are [-1,0,1] and [-1,-1,2].
// Notice that the order of the output and the order of the triplets does not matter.

#include <iostream>
#include<vector>
#include <algorithm>

using namespace std;
class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &nums)
    {
        vector<vector<int>> result;
        int left, right;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n - 2; i++)
        {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            left = i + 1;
            right = n - 1;

            while (left < right) //Two Sum
            {
                if (nums[left] + nums[right] == -1 * (nums[i]))
                {
                    result.push_back({nums[left], nums[right], nums[i]});

                    left++;
                    right--;

                    while (left < n && nums[left] == nums[left - 1])
                        left++;
                    while (right >= 0 && nums[right] == nums[right + 1])
                        right--;
                }
                else if (nums[left] + nums[right] < -1 * (nums[i]))
                {
                    left++;
                }
                else
                {
                    right--;
                }
            }
        }

        return result;
    }
};