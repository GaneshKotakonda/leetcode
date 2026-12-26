class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int k = matrix.size()-1;
        int l=0;
        for(int i=0;i<matrix.size();i++){
            for(int j=i+1;j<matrix[0].size();j++){
                swap(matrix[i][j], matrix[j][i]);

            }


        }
        int n = matrix.size()-1;

         for(int i=0;i<matrix.size()/2;i++){
            for(int j=0;j<matrix[0].size();j++){
                swap(matrix[j][i],matrix[j][n]);

            }
n--;

        }

    }
};