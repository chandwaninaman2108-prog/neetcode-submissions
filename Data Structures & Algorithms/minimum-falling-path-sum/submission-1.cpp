class Solution {
public:
    int helper(vector<vector<int>>& mtx,int i,int j,vector<vector<int>>& dp){
        int n=mtx[0].size();
        if(i==0) return mtx[i][j];
        if(dp[i][j]!=INT_MIN) return dp[i][j];
        int lu=INT_MAX,u=INT_MAX,ru=INT_MAX;
        if(i>0 && j>0) lu=helper(mtx,i-1,j-1,dp);
        if(i>0) u=helper(mtx,i-1,j,dp);
        if(i>0 && j+1<n) ru=helper(mtx,i-1,j+1,dp);
        return dp[i][j]=mtx[i][j]+min(u,min(ru,lu));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size(),n=matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,INT_MIN));
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            ans=min(ans,helper(matrix,m-1,i,dp));
        }
        return ans;
    }
};
