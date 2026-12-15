class Solution {
public:
    int solver(int i,int amount, vector<int> &coins, vector<vector<int>> &dp){
        if(amount == 0) return 0;
        if(amount < 0 || i < 0) return 1e9;
        if(dp[i][amount]!=-1) return dp[i][amount];
        int pick =1+ solver(i, amount-coins[i],coins,dp);
        int unpick = solver(i-1,amount,coins,dp);
        return dp[i][amount] = min(pick, unpick);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n , vector<int> (amount+1,-1));
        int ans = solver(n-1 , amount,coins,dp);
        return (ans == 1e9) ? -1: ans;
    }
};