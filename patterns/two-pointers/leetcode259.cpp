/// Unit 259 - 3Sum Smaller (medium)

// Given an array of n integers nums and an integer target, find the number of index triplets i, j, k with 0 <= i < j < k < n that satisfy the condition nums[i] + nums[j] + nums[k] < target.

// Example 1:

// Input: nums = [-2,0,1,3], target = 2
// Output: 2
// Explanation: Because there are two triplets which sums are less than 2:
// [-2,0,1]
// [-2,0,3]
// Example 2:

// Input: nums = [], target = 0
// Output: 0
// Example 3:

// Input: nums = [0], target = 0
// Output: 0
// Constraints:

// n == nums.length
// 0 <= n <= 3500
// -100 <= nums[i] <= 100
// -100 <= target <= 100
// The input is generated such that the answer is less than or equal to 109.

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    int threeSumSmaller(vector<int> &nums, int target)
    {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int count = 0;

        for (int i = 0; i < n - 2; i++)
        {
            int left = i + 1;
            int right = n - 1;

            while (left < right)
            {
                int total = nums[i] + nums[left] + nums[right];

                if (total < target)
                {
                    count += right - left;
                    left++;
                }
                else
                {
                    right--;
                }
            }
        }
        return count;
    }
};
