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
        vector<pair<int, char>> times;
        for(auto& i : intervals) {
            int st = i.start, en = i.end;
            times.push_back({st, 'S'}); // S - Start
            times.push_back({en, 'E'}); // E - End
        }
        sort(begin(times), end(times));
        int count = 0, ans = 0;
        for(auto& i : times) {
            if(i.second == 'S') {
                count++;
            }
            else {
                count--;
            }
            ans = max(ans, count);
        }
        return ans;
    }
};
