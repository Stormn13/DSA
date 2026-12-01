class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        //we have to delete the keep the first intervals and delete all the other intervals that are overlapping (btw its just adding it to a counter rather than deleting it fully)
        int counter = 0;
        int pointer = 0;
        for(int i = 1; i < intervals.size(); i++){
            // check if the interval is actually overlapping
            if(intervals[i][0] < intervals[pointer][1]){ // TRUE
            counter++;
            if (intervals[i][1] < intervals[pointer][1]) {
                    pointer = i;
                }
            }
            else{// FALSE
            pointer = i;
            }
        }
        return counter;
    }
};