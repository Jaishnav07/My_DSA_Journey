class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
          int row=matrix.size(),col=matrix[0].size();
          for(int i=0;i<row;i++){
            for(int j=i+1;j<col;j++){
                swap(matrix[i][j],matrix[j][i]);

            }
          }
        return matrix;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
