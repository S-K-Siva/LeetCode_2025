class Solution {
public:
    vector<int> getRow(int rowIndex) {
        if(rowIndex == 0) return {1};
        vector<vector<int>> dp(rowIndex+1, vector<int>(rowIndex+1,1));
        for(int row = 1;row<=rowIndex;row++){
            for(int col = 1;row+1 < rowIndex+1 && col < row+1;col++){
                dp[row][col] = dp[row-1][col-1] + dp[row-1][col];
            }
        }
        return dp[rowIndex-1];
    }
};