class Solution {
public:
    int helper(string& s,int i,int j,vector<vector<int>>& dp){
        if(i==j) return 1;
        if(i>j) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i]==s[j]){dp[i][j]=helper(s,i+1,j-1,dp)+2;}
        else{dp[i][j]=max(helper(s,i,j-1,dp),helper(s,i+1,j,dp));}
        return dp[i][j];
    }
    int longestPalindromeSubseq(string s) {
        int n=s.length();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return helper(s,0,n-1,dp);
    }
};