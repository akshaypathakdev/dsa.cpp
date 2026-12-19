// Leetcode 26 - Remove Duplicates From a Sorted Array (Easy)

// You are given an integer array nums sorted in non-decreasing order. Let k be the number of distinct elements in nums.

// Your task is to:

// Modify nums in-place so that its first k elements contain each distinct value exactly once, in sorted order.
// Return k.
// Only the first k elements of nums are checked. The remaining elements can have any value, and you do not need to change the length of the array.

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
public:
    int removeDuplicates(vector<int> &nums)
    {
        if (nums.empty())
            return 0;

        int i = 0;
        int j = 1;

        while (j < nums.size())
        {
            if (nums[i] != nums[j])
            {
                nums[i + 1] = nums[j];
                i++;
            }

            j++;
        }

        return i + 1;
    }
};