class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {

        //sorting in terms of decending in terms of second element
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
        if (a[0] == b[0]) {
            return a[1] > b[1]; // Tie-breaker: larger end time comes first
        }
        return a[0] < b[0];     // Primary: smaller start time comes first
        });

        int pointer = 0;
        int result = 0;
        for(int i = 1; i < intervals.size(); i++){
            if(intervals[i][1] <= intervals[pointer][1]){
                result++;
            }
            else{
                pointer = i;
            }
        }
        return intervals.size() - result;

    }
};