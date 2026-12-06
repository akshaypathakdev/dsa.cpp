// Leetcode 5 - Longest Palindromic Substring

// Given a string s, return the longest palindromic substring in s.

// Example 1:

// Input: s = "babad"
// Output: "bab"
// Explanation: "aba" is also a valid answer.
// Example 2:

// Input: s = "cbbd"
// Output: "bb"

#include <iostream>
#include <string>
using namespace std;

// Brute Force - O(n^3) Time Complexity, O(1) Space Complexity
class Solution
{
public:
    bool isPalindrome(const string &s, int i, int j)
    {
        while (i < j)
        {
            if (s[i] != s[j])
            {
                return false;
            }

            i++;
            j--;
        }

        return true;
    }
    string longestPalindrome(string s)
    {
        int n = s.length();
        int i, j;

        for (int k = 0; k < n; k++)
        {
            for (int l = 0; l <= k; l++)
            {
                i = l;
                j = n - 1 - (k - l);

                if (isPalindrome(s, i, j))
                {
                    return s.substr(i, j - i + 1);
                }
            }
        }
        return {};
    }
};