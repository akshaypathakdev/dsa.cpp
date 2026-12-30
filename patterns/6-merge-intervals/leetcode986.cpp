// LeetCode 986. Interval List Intersections (Medium)

// You are given two lists of closed intervals, firstList and secondList, where firstList[i] = [starti, endi] and secondList[j] = [startj, endj]. Each list of intervals is pairwise disjoint and in sorted order.
// Return the intersection of these two interval lists.
// A closed interval [a, b] (with a <= b) denotes the set of real numbers x with a <= x <= b.
// The intersection of two closed intervals is a set of real numbers that are either empty or represented as a closed interval. For example, the intersection of [1, 3] and [2, 4] is [2, 3].

// Example 1:
// Input: firstList = [[0,2],[5,10],[13,23],[24,25]], secondList = [[1,5],[8,12],[15,24],[25,26]]
// Output: [[1,2],[5,5],[8,10],[15,23],[24,24],[25,25]]

// Example 2:
// Input: firstList = [[1,3],[5,9]], secondList = []
// Output: []

// Constraints:
// 0 <= firstList.length, secondList.length <= 1000
// firstList.length + secondList.length >= 1
// 0 <= starti < endi <= 109
// endi < starti+1
// 0 <= startj < endj <= 109
// endj < startj+1

#include <vector>
using namespace std;

class Solution
{
public:
    vector<vector<int>> intervalIntersection(
        vector<vector<int>> &firstList,
        vector<vector<int>> &secondList)
    {
        vector<vector<int>> intersection;

        int i = 0, j = 0;

        while (i < firstList.size() && j < secondList.size())
        {
            int a = firstList[i][0];
            int b = firstList[i][1];

            int c = secondList[j][0];
            int d = secondList[j][1];

            int start = max(a, c);
            int end = min(b, d);

            if (start <= end)
                intersection.push_back({start, end});

            if (b < d) // First interval ends earlier
                i++;
            else if (d < b) // Second interval ends earlier
                j++;
            else // Both intervals end together
            {
                i++;
                j++;
            }
        }

        return intersection;
    }
};

class Solution2
{
public:
    vector<vector<int>> intervalIntersection(
        vector<vector<int>> &A,
        vector<vector<int>> &B)
    {
        int i = 0;
        int j = 0;

        vector<vector<int>> result;

        while (i < A.size() && j < B.size())
        {
            int start1 = A[i][0];
            int end1 = A[i][1];

            int start2 = B[j][0];
            int end2 = B[j][1];

            // Check whether the intervals overlap.
            if (start1 <= start2)
            {
                if (end1 >= start2)
                {
                    result.push_back({max(start1, start2),
                                      min(end1, end2)});
                }
            }
            else
            {
                if (end2 >= start1)
                {
                    result.push_back({max(start1, start2),
                                      min(end1, end2)});
                }
            }

            // Move the pointer of the interval
            // that ends earlier.
            if (end1 <= end2)
                i++;
            else
                j++;
        }

        return result;
    }
};