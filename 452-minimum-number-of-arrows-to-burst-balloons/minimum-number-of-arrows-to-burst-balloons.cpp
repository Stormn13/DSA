class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[1] < b[1];
            });

        int arrow = 0;
        int i = 0;
        int result = 0;

        while(i < points.size()) {

            if(result == 0 || points[i][0] > arrow) {
                arrow = points[i][1];
                result++;
            }

            i++;
        }

        return result;
    }
};