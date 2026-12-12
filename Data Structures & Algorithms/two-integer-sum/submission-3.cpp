// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         map<int,int> mp ;
//         for(int i =0 ;i < nums.size() ; i++){
//             mp[nums[i]]=i;
//         }

//         vector<int>ans ;
//         for(int i = 0 ; i < nums.size() ; i++){
//             ans.push_back(i);
//             int need = target -nums[i]
//             if(mp.find(need) != mp.end()){
                
//             }
//         }
//     }
// };




class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      map<int,int> mpp;
      int n = nums.size();
        for(int i=0; i<n; i++){
            int a = nums[i];
            int more = target -a;

            if(mpp.find(more)!=mpp.end()){
            return {mpp[more],i};
        }
        // if(mpp.find(more)!=mpp.end()){
        //     return {mpp[more],i};
        // }
        mpp[a]=i;
        }
        
        return {};
        }
    };

