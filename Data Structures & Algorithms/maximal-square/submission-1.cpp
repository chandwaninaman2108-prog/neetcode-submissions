class Solution {
public:
    int helper(vector<vector<char>>& mtx,int i,int j,vector<vector<int>>& dp){
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(mtx[i][j]=='0') dp[i][j]=0;
        else{
            dp[i][j]=min(helper(mtx,i,j-1,dp),min(helper(mtx,i-1,j-1,dp),helper(mtx,i-1,j,dp)))+1;
        }
        return dp[i][j];
    }
    int maximalSquare(vector<vector<char>>& matrix) {
        int m=matrix.size(),n=matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        int ans=INT_MIN;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans=max(ans,helper(matrix,i,j,dp));
            }
        }
        return ans*ans;
    }
};