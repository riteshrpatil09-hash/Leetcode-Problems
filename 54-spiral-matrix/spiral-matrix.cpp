class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<int> result;

        int start_row = 0;
        int end_row = m - 1;

        int start_col = 0;
        int end_col = n-1;

        while(start_row<=end_row && start_col<=end_col){

            for(int i = start_col; i<=end_col; i++){
                result.push_back(matrix[start_row][i]);
            }
            start_row++;

            for(int j = start_row; j<=end_row; j++){
                result.push_back(matrix[j][end_col]);
            }
            end_col--;

            if(start_row<=end_row){
                for(int k = end_col; k>= start_col; k--){
                result.push_back(matrix[end_row][k]);
                }
            }    
            end_row--;

            if(start_col<=end_col){
                for(int l=end_row; l>= start_row; l--){
                result.push_back(matrix[l][start_col]);
                }
            }    
            start_col++;
        }
        return result;
    }
};