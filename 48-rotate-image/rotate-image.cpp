class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int m = matrix.size();
        
        for(int i=0; i<m; i++){
            for(int j=i+1; j<m; j++){

                int temp = matrix[i][j];
                matrix[i][j] = matrix[j][i];
                matrix[j][i] = temp;
            }
        }    

        for(int j=0; j<m; j++){
            int start_col = 0;
            int end_col = m-1;

            while(start_col < end_col){

                int temp = matrix[j][start_col];
                matrix[j][start_col] = matrix[j][end_col];
                matrix[j][end_col] = temp;

                start_col++;
                end_col--;
            }
        }
    }
};