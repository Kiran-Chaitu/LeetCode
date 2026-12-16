class Solution {
public:
    int solver(int i, int prev,vector<int> &nums,vector<vector<int>> &dp){
        if(i >= nums.size()) return 0;
        if(dp[i][prev+1]!=-1) return dp[i][prev+1];
        int pick = 0 , unpick = 0;
        if(prev == -1 || nums[i] > nums[prev]){
            pick = 1 + solver(i+1 , i , nums, dp);
        }
        unpick = solver(i+1 , prev , nums , dp);
        return dp[i][prev+1] = max(pick,unpick);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int>(n+1,-1));
        return solver(0,-1,nums,dp);
    }
};