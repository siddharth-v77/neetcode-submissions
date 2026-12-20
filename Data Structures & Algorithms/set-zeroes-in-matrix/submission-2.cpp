class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        bool firstcolimp = false;
        bool firstrowimp = false;

// first row 
        for(int col = 0 ; col <  n ; col++ ){
            if(matrix[0][col] == 0){
                firstrowimp = true;
                break ;
            }
        }


// first col 

        for(int row = 0 ; row <  m ; row++ ){
            if(matrix[row][0] == 0){
                firstcolimp = true;
                break;
            }
        }

        for(int i = 1 ; i < m ; i++){
            for(int j =1 ;j < n ; j++){
                if(matrix[i][j] == 0 ){
                    matrix[i][0] = 0 ;
                    matrix[0][j] = 0;
                }
            }
        }

        for(int i = 1 ; i < m ; i++){
            for(int j =1 ;j < n ; j++){
                if(matrix[i][0] == 0 || matrix[0][j] ==0 ){
                    matrix[i][j] = 0 ;
                    
                }
            }
        }

        if(firstrowimp){
            for(int k = 0 ; k < n ; k++){
                matrix[0][k] = 0 ;
            }
        }

        if(firstcolimp){
            for(int l = 0 ; l < m ; l++){
                matrix[l][0] = 0 ;
            }
        }

    }
};




// class Solution {
// public:
//     void setZeroes(vector<vector<int>>& matrix) {
//       vector<vector<int>> temp ;
//     int m = matrix.size();
//     int n = matrix[0].size();
//       temp = matrix;

//       for(int i = 0 ; i< m ;i++ ){
//         for(int j = 0 ; j < n ;j++){
//             if(matrix[i][j] == 0){
//                 for(int k  = 0 ; k <n ; k++){
//                     temp[i][k] = 0;
//                 }

//                 for(int l  = 0 ; l <m ; l++){
//                     temp[l][j] = 0;
//                 }
//             }
//         }
//       }  
//       matrix = temp ;
      
//     }
// };