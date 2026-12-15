class Solution {
public:
    int solver(int i,int amount, vector<int> &coins, vector<vector<int>> &dp){
        if(amount  == 0) return 1;
        if(amount  < 0 || i < 0) return 0;
        if(dp[i][amount]!=-1) return dp[i][amount];
        int pick = solver(i,amount - coins[i],coins,dp );
        int unpick = solver(i-1, amount, coins, dp);
        return dp[i][amount] = pick+unpick;
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1,-1));
        return solver(n-1,amount, coins, dp);
    }
};