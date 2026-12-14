// Leetcode 424. Longest Repeating Character Replacement (Medium)

// You are given a string s and an integer k. You can choose any character of the string and change it to any other uppercase English character. You can perform this operation at most k times.
// Return the length of the longest substring containing the same letter you can get after performing the above operations.

// Example 1:
// Input: s = "ABAB", k = 2
// Output: 4
// Explanation: Replace the two 'A's with two 'B's or vice versa.

// Example 2:
// Input: s = "AABABBA", k = 1
// Output: 4
// Explanation: Replace the one 'A' in the middle with 'B' and form "AABBBBA".
// The substring "BBBB" has the longest repeating letters, which is 4.
// There may exists other ways to achieve this answer too.

// Constraints:
// 1 <= s.length <= 105
// s consists of only uppercase English letters.
// 0 <= k <= s.length

#include <vector>
#include <algorithm>
#include <string>
#include <climits>

using namespace std;

class Solution
{
public:
    int getMaxFreq(vector<int> &freq)
    {
        int maxFreq = 0;

        for (int count : freq)
        {
            maxFreq = max(maxFreq, count);
        }

        return maxFreq;
    }

    int characterReplacement(string s, int k)
    {
        int low = 0, high = 0;
        int n = s.size();
        int res = INT_MIN;
        vector<int> freq(26, 0);

        for (high = 0; high < n; high++)
        {
            freq[s[high] - 'A']++;

            int length = high - low + 1;
            int maxFreq = getMaxFreq(freq);

            while (length - maxFreq > k)
            {
                freq[s[low] - 'A']--;
                low++;

                length = high - low + 1;
                maxFreq = getMaxFreq(freq);
            }

            res = max(res, high - low + 1);
        }
        return res == INT_MIN ? 0 : res;
    }
};