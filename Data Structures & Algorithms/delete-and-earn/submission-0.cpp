class Solution {
public:
    int solve(vector<int>& points, int i, vector<int>& dp){
        if(i<=0) return 0;
        if(dp[i]!=-1) return dp[i];
        int a=solve(points,i-2,dp)+points[i];
        int b=solve(points,i-1,dp);
        return dp[i]=max(a,b);
    }
    int deleteAndEarn(vector<int>& nums) {
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            maxi=max(maxi,nums[i]);
        }
        vector<int>points(maxi+1,0);
        for(int x: nums){
            points[x]+=x;
        }
        vector<int>dp(maxi+1,-1);
        return solve(points,maxi,dp);
    }
};
