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
    bool canAttendMeetings(vector<Interval>& intervals) {
        auto comp = [](Interval a, Interval b){return a.start < b.start || a.end < b.end;};
        sort(intervals.begin(), intervals.end(), comp);


        for (int i = 1; i<intervals.size(); i++){
            auto val = intervals[i];

            if (val.start < intervals[i-1].end) return false;
        }

        return true;
    }
};
