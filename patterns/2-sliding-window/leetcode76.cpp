// Leetcode 76. Minimum Window Substring (Hard)

// Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates) is included in the window. If there is no such substring, return the empty string "".
// The testcases will be generated such that the answer is unique.

// Example 1:
// Input: s = "ADOBECODEBANC", t = "ABC"
// Output: "BANC"
// Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.

// Example 2:
// Input: s = "a", t = "a"
// Output: "a"
// Explanation: The entire string s is the minimum window.

// Example 3:
// Input: s = "a", t = "aa"
// Output: ""
// Explanation: Both 'a's from t must be included in the window.
// Since the largest window of s only has one 'a', return empty string.
 
// Constraints:
// m == s.length
// n == t.length
// 1 <= m, n <= 105
// s and t consist of uppercase and lowercase English letters.
 
// Follow up: Could you find an algorithm that runs in O(m + n) time?

#include<vector>
#include<string>
#include<climits>

using namespace std;

class Solution {
public:

    bool verify(vector<int>& have, vector<int>& need) {
        for (int i = 0; i < 128; i++) {
            if (have[i] < need[i])
                return false;
        }
        return true;
    }

    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n < m) return "";

        vector<int> have(128, 0);
        vector<int> need(128, 0);

        for (int i = 0; i < m; i++)
            need[t[i]]++;

        int low = 0;
        int res = INT_MAX;
        int start = -1;

        for (int high = 0; high < n; high++) {
            have[s[high]]++;

            while (verify(have, need)) {
                int len = high - low + 1;

                if (len < res) {
                    res = len;
                    start = low;
                }

                have[s[low]]--;
                low++;
            }
        }

        if (res == INT_MAX)
            return "";

        return s.substr(start, res);
    }
};
