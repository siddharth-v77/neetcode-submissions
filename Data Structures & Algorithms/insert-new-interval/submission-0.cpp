class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newinterval){
        int i =0 ;
        int n = intervals.size();
 vector<vector<int>> result;
        while(i < n){
            if(intervals[i][1] < newinterval[0]){
                result.push_back(intervals[i]);
            }
            else if(intervals[i][0] > newinterval[1]){
                break;
            }
            else{
                newinterval[0] = min(newinterval[0] , intervals[i][0]);
                newinterval[1] = max(newinterval[1] , intervals[i][1]);
            }
            i++;
        }
result.push_back(newinterval);
while(i<n){
    result.push_back(intervals[i]);
    i++;
}
return result;
    }
};