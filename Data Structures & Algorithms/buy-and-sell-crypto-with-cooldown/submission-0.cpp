class Solution {
public:
    int helper(vector<int>& prices,int i,int j,vector<vector<int>>& dp){
        if(i>=(int)prices.size()) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(j){
            int buy=-prices[i]+helper(prices,i+1,!j,dp);
            int skip=helper(prices,i+1,j,dp);
            dp[i][j]=max(buy,skip);
        }
        else{
            int sell=prices[i]+helper(prices,i+2,!j,dp);
            int skip=helper(prices,i+1,j,dp);
            dp[i][j]=max(sell,skip);
        }
        return dp[i][j];
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return helper(prices,0,1,dp);
    }
};
