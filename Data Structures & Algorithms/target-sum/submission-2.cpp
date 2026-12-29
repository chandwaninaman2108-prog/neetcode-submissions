class Solution {
public:
    int helper(vector<int>& nums,int i,int sum,vector<vector<int>>& dp){
        if(i==0){
            if(sum==0 && nums[i]==0) return 2;
            if(sum==0 || sum==nums[i]) return 1;
            return 0;
        }
        if(dp[i][sum]!=-1) return dp[i][sum];
        int not_take=helper(nums,i-1,sum,dp);
        int take=0;
        if(nums[i]<=sum){
            take=helper(nums,i-1,sum-nums[i],dp);
        }
        dp[i][sum]=take+not_take;
        return dp[i][sum];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int tsum=accumulate(nums.begin(),nums.end(),0);
        vector<vector<int>>dp(n,vector<int>(tsum+1,-1));
        if(abs(target)>tsum) return 0;
        if((target+tsum)%2!=0) return 0;
        int s=(target+tsum)/2;
        return helper(nums,n-1,s,dp);
    }
};
