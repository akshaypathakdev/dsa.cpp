// You are given a string s consisting only lowercase alphabets and an integer k. Your task is to find the length of the longest substring that contains exactly k distinct characters.

// Note : If no such substring exists, return -1.

// Examples:

// Input: s = "aabacbebebe", k = 3
// Output: 7
// Explanation: The longest substring with exactly 3 distinct characters is "cbebebe", which includes 'c', 'b', and 'e'.

// Input: s = "aaaa", k = 2
// Output: -1
// Explanation: There's no substring with 2 distinct characters.
// Input: s = "aabaaab", k = 2
// Output: 7
// Explanation: The entire string "aabaaab" has exactly 2 unique characters 'a' and 'b', making it the longest valid substring.

// Constraints:
// 1 ≤ s.size() ≤ 105
// 1 ≤ k ≤ 26

#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

int longestKSubstr(string &s, int k)
{

    int low = 0;
    int result = -1;

    unordered_map<char, int> freq;

    for (int high = 0; high < s.size(); high++)
    {

        // 1. Include the new character.
        freq[s[high]]++;

        // 2. Shrink while distinct characters exceed k.
        while (freq.size() > k)
        {

            freq[s[low]]--;

            if (freq[s[low]] == 0)
            {
                freq.erase(s[low]);
            }

            low++;
        }

        // 3. Record the answer only when distinct count is exactly k.
        if (freq.size() == k)
        {
            int len = high - low + 1;
            result = max(result, len);
        }
    }

    return result;
}
