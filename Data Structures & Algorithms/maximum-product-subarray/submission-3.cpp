class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi =  nums[0];
        int mini = nums[0];
        int ans = nums[0];

        for(int i = 1 ; i < nums.size() ; i++){
            if(nums[i] < 0 ){
                swap(maxi , mini);
            }
             maxi = max(nums[i], maxi*nums[i]);
             mini = min(nums[i], mini * nums[i]);

             ans  = max(maxi , ans); 
        }
        return ans;
    }
};

// class Solution {
// public:
//     int maxProduct(vector<int>& nums) {
//         int left = 1;
//         int right =1;
//         int ans =nums[0];

//         for(int i =0 ; i < nums.size() ; i++){

//             left = left == 0 ? 1 : left ;
//             right = right == 0 ? 1 : right;

//             left *= nums[i];


//             right *= nums[nums.size() -1 - i];

//             ans = max(ans , max(left, right) );

//         }

//         return ans;
//     }
// };


// // class Solution {
// // public:
// //     int maxProduct(vector<int>& nums) {
// //     int maxi = nums[0];
// //     int mini = nums[0];
// //     int ans = nums[0];

// //     for(int i =1 ; i < nums.size() ; i++){
// //         if(nums[i] < 0 ){
// //             swap(maxi , mini) ;
// //         }
// //             maxi = max( nums[i] , maxi*nums[i]);
// //             mini = min( nums[i] , mini*nums[i]);

// //             ans = max(ans , maxi) ;
        
// //     }

// //     return ans;
    
// //     }
// // };


// // class Solution {
// // public:
// //     int maxProduct(vector<int>& nums) {
// //         int maxi =  nums[0];
// //         int mini = nums[0];
// //         int ans = nums[0];

// //         for(int i = 1 ; i < nums.size() ; i++){
// //             if(nums[i] < 0 ){
// //                 swap(maxi , mini);
// //             }
// //              maxi = max(nums[i], maxi*nums[i]);
// //              mini = min(nums[i], mini * nums[i]);

// //              ans  = max(maxi , ans); 
// //         }
// //         return ans;
// //     }
// // };



// // // class Solution {
// // // public:
// // //     int maxProduct(vector<int>& nums) {
// // //      int maxi = -10;
// // //      int n = nums.size();
// // //      for(int i = 0 ; i< n ; i++ ){
// // //         int product = 1;
// // //         for(int j = i ; j < n ; j++){
// // //              product *= nums[j];

// // //             maxi = max(maxi , product);
// // //         }
// // //      }   
// // //      return maxi;
// // //     }
// // // };



// // class Solution {
// // public:
// //     int maxProduct(vector<int>& nums) {
// //      int maxi = -10;
// //      int n = nums.size();
// //      for(int i = 0 ; i< n ; i++ ){
// //         int product = 1;
// //         for(int j = i ; j < n ; j++){
// //              product *= nums[j];

// //             maxi = max(maxi , product);
// //         }
// //      }   
// //      return maxi;
// //     }
// // };