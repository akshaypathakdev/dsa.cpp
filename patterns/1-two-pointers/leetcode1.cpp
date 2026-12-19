//  Leetcode 1 - Two Sum (Easy)
//  You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
//  You may assume that each input would have exactly one solution, and you may not use the same element twice.
//  You can return the answer in any order.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        vector<pair<int, int>> arr;

        // Store values along with their original indices.
        for (int i = 0; i < nums.size(); i++)
        {
            arr.push_back({nums[i], i});
        }

        // Sort by values.
        sort(arr.begin(), arr.end());

        int i = 0;
        int j = arr.size() - 1;

        while (i < j)
        {
            int sum = arr[i].first + arr[j].first;

            if (sum == target)
            {
                return {arr[i].second, arr[j].second};
            }
            else if (sum < target)
            {
                i++;
            }
            else
            {
                j--;
            }
        }

        return {};
    }
};