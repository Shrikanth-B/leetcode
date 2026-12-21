class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=n;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                swap(matrix[j][i],matrix[i][j]);
            }
        }
        for(int i=0;i<m;i++){
            reverse(matrix[i].begin(),matrix[i].end());
        }
    }
};