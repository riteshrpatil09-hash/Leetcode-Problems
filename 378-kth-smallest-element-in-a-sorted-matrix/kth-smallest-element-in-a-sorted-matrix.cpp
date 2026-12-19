class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> count;

        for(int i=0; i<m; i++){
            
            for(int j=0; j<n; j++){
               count.push_back(matrix[i][j]);
            }
        }
        sort(count.begin(), count.end());
        return count[k-1];
    }
};