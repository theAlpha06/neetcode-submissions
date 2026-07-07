/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int roomsRequired = 0;
        int n = intervals.size();

        vector<vector<int>> ans;
        for(int i = 0; i < n; i++) {
            int u = intervals[i].start;
            int v = intervals[i].end;
            ans.push_back({u, 1});
            ans.push_back({v, -1});
        }
        sort(ans.begin(), ans.end());
        int concurrentMeetings = 0;
        for(int i = 0; i < ans.size(); i++) {
            int u = ans[i][0];
            int startOrEnd = ans[i][1];
            concurrentMeetings += startOrEnd;
            roomsRequired = max(roomsRequired, concurrentMeetings);
        }
        return roomsRequired;
    }
};
