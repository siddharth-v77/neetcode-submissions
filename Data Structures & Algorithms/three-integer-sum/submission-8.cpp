class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
vector<vector<int>> ans;
        for(int i = 0 ; i < n-2  ; i++){
            if(i >0 && nums[i] == nums[i-1]) continue;
            int j =i+1; 
            int k =n-1;

            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum<0) j++;
                else if(sum>0) k--;
                else{
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                    while(j<k && nums[j] == nums[j-1]) j++ ;
                }
            }
        }
        return ans;
    }
};



// // class Solution {
// // public:
// //     vector<vector<int>> threeSum(vector<int>& nums) {
// //         sort(nums.begin(),nums.end());
// //         vector<vector<int>> ans;

// //         for (int i =0; i<nums.size(); i++){
// //             int j=i+1 ,k = nums.size()-1;
// //             if(i>0 && nums[i] == nums[i-1]) continue;
// //             while(j<k){
// //                 int sum = nums[i]+nums[j]+nums[k];
// //                 if(sum<0){
// //                     j++;
// //                 }
// //                 else if(sum > 0){
// //                     k--;
// //                 }
// //                 else {
// //                    ans.push_back({nums[i],nums[j],nums[k]});
// //                     j++;
// //                     k--;
// //                 }
// //                 while(j<k && nums[j]==nums[j-1]) j++;
// //             }
// //         }
// //         return ans;
// //     }
// // };




// class Solution {
// public:
//     vector<vector<int>> threeSum(vector<int>& nums) {
//         sort(nums.begin(),nums.end());
//         vector<vector<int>> ans;
// int n = nums.size();
//         for(int i = 0 ; i<n ; i++){
//             if(i>0 && nums[i]==nums[i-1]) continue;
//             int j = i+1 , k = n-1;
//             while(j<k){
//                 int sum = nums[i]+nums[j]+nums[k];
//                 if(sum<0) {j++;}
//                 else if( sum>0) {k--;}
//                 else{
//                     ans.push_back({nums[i],nums[j],nums[k]});
//                     j++;
//                     k--;
//                     while(j<k && nums[j] == nums[j-1]) j++;
//                 }
//             }
//         }
//         return ans;
//     }
// };