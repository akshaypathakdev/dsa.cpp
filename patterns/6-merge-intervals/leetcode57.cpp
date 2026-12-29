// LeetCode 57. Insert Interval (Medium)

// You are given an array of non-overlapping intervals intervals where intervals[i] = [starti, endi] represent the start and the end of the ith interval and intervals is sorted in ascending order by starti. You are also given an interval newInterval = [start, end] that represents the start and end of another interval.
// Two intervals are considered overlapping if they share at least one point.
// Insert newInterval into intervals such that intervals is still sorted in ascending order by starti and intervals still does not have any overlapping intervals (merge overlapping intervals if necessary).
// Return intervals after the insertion.
// Note that you don't need to modify intervals in-place. You can make a new array and return it.

// Example 1:
// Input: intervals = [[1,3],[6,9]], newInterval = [2,5]
// Output: [[1,5],[6,9]]

// Example 2:
// Input: intervals = [[1,2],[3,5],[6,7],[8,10],[12,16]], newInterval = [4,8]
// Output: [[1,2],[3,10],[12,16]]
// Explanation: Because the new interval [4,8] overlaps with [3,5],[6,7],[8,10].

// Constraints:
// 0 <= intervals.length <= 104
// intervals[i].length == 2
// 0 <= starti <= endi <= 105
// intervals is sorted by starti in ascending order.
// newInterval.length == 2
// 0 <= start <= end <= 105

#include <vector>

using namespace std;

class Solution
{
public:
    vector<vector<int>> insert(vector<vector<int>> &intervals, vector<int> &newInterval)
    {
        vector<vector<int>> newIntervalsVector;

        int intStart = newInterval[0];
        bool inserted = false;

        // Phase 1: Insert newInterval in sorted position
        for (int i = 0; i < intervals.size(); i++)
        {
            if (!inserted && intervals[i][0] >= intStart)
            {
                newIntervalsVector.push_back(newInterval);
                inserted = true;
            }

            newIntervalsVector.push_back(intervals[i]);
        }

        if (!inserted)
        {
            newIntervalsVector.push_back(newInterval);
        }

        // Phase 2: Merge overlapping intervals
        vector<vector<int>> res;

        int start1 = newIntervalsVector[0][0];
        int end1 = newIntervalsVector[0][1];

        for (int i = 1; i < newIntervalsVector.size(); i++)
        {
            int start2 = newIntervalsVector[i][0];
            int end2 = newIntervalsVector[i][1];

            if (end1 >= start2)
            {
                end1 = max(end1, end2);
                continue;
            }

            res.push_back({start1, end1});

            start1 = start2;
            end1 = end2;
        }

        res.push_back({start1, end1});

        return res;
    }
};

class Solution2
{
public:
    vector<vector<int>> insert(vector<vector<int>> &intervals, vector<int> &newInterval)
    {
        vector<vector<int>> res;

        int start = newInterval[0];
        int end = newInterval[1];

        int i = 0;
        int n = intervals.size();

        // Phase 1: Add intervals before newInterval
        while (i < n && intervals[i][1] < start)
        {
            res.push_back(intervals[i]);
            i++;
        }

        // Phase 2: Merge overlapping intervals
        while (i < n && intervals[i][0] <= end)
        {
            start = min(start, intervals[i][0]);
            end = max(end, intervals[i][1]);
            i++;
        }

        res.push_back({start, end});

        // Phase 3: Add remaining intervals
        while (i < n)
        {
            res.push_back(intervals[i]);
            i++;
        }

        return res;
    }
};