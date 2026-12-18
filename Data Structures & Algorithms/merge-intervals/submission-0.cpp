class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int i = 0;
sort(intervals.begin() , intervals.end());
        while(i < intervals.size()-1){
            if(i < intervals.size()-1 && intervals[i][1] < intervals[i+1][0]){
                i++; 
            }

            else{
                intervals[i][0] = min(intervals[i][0] , intervals[i+1][0]);
                intervals[i][1] = max(intervals[i][1] , intervals[i+1][1]);
                intervals.erase(intervals.begin() + i+1);
                
            }
            
        }
        return intervals;
    }
};