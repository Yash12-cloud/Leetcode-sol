double dp[30][30][105];

class Solution {
public:
    double f(int n, int row, int column, int k){
        if(row < 0 or column < 0 or row >= n or column >= n) return 0;
        if(k == 0) return 1;

        if(dp[row][column][k] > -0.9) return dp[row][column][k];

        double ans = 0.0;

            ans += f(n, row + 1, column + 2, k - 1) * 0.125;
            ans += f(n, row + 1, column - 2, k - 1) * 0.125;
            ans += f(n, row - 1, column + 2, k - 1) * 0.125;
            ans += f(n, row - 1, column - 2, k - 1) * 0.125;
            ans += f(n, row + 2, column + 1, k - 1) * 0.125;
            ans += f(n, row - 2, column + 1, k - 1) * 0.125;
            ans += f(n, row + 2, column - 1, k - 1) * 0.125;
            ans += f(n, row - 2, column - 1, k - 1) * 0.125;

        return dp[row][column][k] = ans;
    }
    double knightProbability(int n, int k, int row, int column) {
        memset(dp, -1, sizeof(dp));        
        return f(n,row,column,k);
    }
};