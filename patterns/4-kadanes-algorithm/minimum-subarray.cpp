// GeeksForGeeks: Minimum Sum Subarray
// Difficulty: Medium Accuracy: 72.37% Submissions: 54K+ Points: 4Average Time: 15m

// Given an array arr[], find the minimum sum of a subarray containing atleast one element in the given array.

// Examples:
// Input: arr[] = [3, -4, 2, -3, -1, 7, -5]
// Output: -6
// Explanation: The subarray [-4, 2, -3, -1] has the minimum sum, which is -6.

// Input: arr[] = [4, -6, 3, -2, 5, -8, 2]
// Output: -8
// Explanation: The subarray [-8] has the minimum sum, which is -8.

// Input: arr[] = [2, 6, 8, 1, 4]
// Output: 1
// Explanation: The subarray [1] has the minimum sum, which is 1.

// Constraints:
// 1 ≤ arr.size() ≤ 105
// -104 ≤ arr[i] ≤ 104

#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        int n = nums.size();
        int ans = nums[0];
        int bestEnding = ans;

        for (int i = 1; i < n; i++)
        {
            int v1 = bestEnding + nums[i];
            int v2 = nums[i];
            bestEnding = min(v1, v2);
            ans = min(ans, bestEnding);
        }

        return ans;
    }
};