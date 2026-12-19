
// Leetcode 977. Squares of a Sorted Array (Easy)
// Given an integer array nums sorted in non-decreasing order, return an array of the squares of each number sorted in non-decreasing order.

// Example 1:
// Input: nums = [-4,-1,0,3,10]
// Output: [0,1,9,16,100]
// Explanation: After squaring, the array becomes [16,1,0,9,100].
// After sorting, it becomes [0,1,9,16,100].

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
class Solution
{
public:
    vector<int> sortedSquares(vector<int> &nums)
    {
        vector<int> result(nums.size());
        int position = nums.size() - 1;
        int i = 0;
        int j = nums.size() - 1;

        while (i <= j)
        {
            if (nums[i] * nums[i] <= nums[j] * nums[j])
            {
                result[position] = nums[j] * nums[j];
                j--;
            }
            else if (nums[i] * nums[i] > nums[j] * nums[j])
            {
                result[position] = nums[i] * nums[i];
                i++;
            }
            position--;
        }
        return result;
    }
};

// Alternate approach: Using Merge Sort
class Solution2
{
public:
    vector<int> sortedSquares(vector<int> &nums)
    {
        vector<int> negative, positive;

        // Separate negative and non-negative elements
        for (int num : nums)
        {
            if (num < 0)
            {
                negative.push_back(num);
            }
            else
            {
                positive.push_back(num);
            }
        }

        // Case 1: No negative elements
        if (negative.empty())
        {
            for (int &num : positive)
            {
                num *= num;
            }

            return positive;
        }

        // Case 2: No non-negative elements
        if (positive.empty())
        {
            for (int &num : negative)
            {
                num *= num;
            }

            reverse(negative.begin(), negative.end());

            return negative;
        }

        // Square negative elements and reverse
        for (int &num : negative)
        {
            num *= num;
        }

        reverse(negative.begin(), negative.end());

        // Square non-negative elements
        for (int &num : positive)
        {
            num *= num;
        }

        // Merge both sorted arrays
        int n = negative.size();
        int m = positive.size();

        vector<int> result(n + m);

        int i = 0, j = 0, k = 0;

        while (i < n && j < m)
        {
            if (negative[i] <= positive[j])
            {
                result[k++] = negative[i++];
            }
            else
            {
                result[k++] = positive[j++];
            }
        }

        // Copy remaining elements
        while (i < n)
        {
            result[k++] = negative[i++];
        }

        while (j < m)
        {
            result[k++] = positive[j++];
        }

        return result;
    }
};