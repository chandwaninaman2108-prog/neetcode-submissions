class Solution {
public:
    int helper(vector<vector<int>>&obg,int i,int j,vector<vector<int>>& dp){
        if(i>=0&&j>=0 && obg[i][j]==1) return 0;
        if(i==0 && j==0) return 1;
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int up=0,left=0;
        if(i>0) up=helper(obg,i-1,j,dp);
        if(j>0) left=helper(obg,i,j-1,dp);
        return dp[i][j]=up+left;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size(),n=obstacleGrid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return helper(obstacleGrid,m-1,n-1,dp);
    }
};