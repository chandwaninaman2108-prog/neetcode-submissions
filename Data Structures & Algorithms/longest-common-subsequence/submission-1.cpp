class Solution {
public:
    int helper(string& s1,string& s2,int i,int j,vector<vector<int>>& dp){
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(s1[i]==s2[j]){
            dp[i][j]=helper(s1,s2,i-1,j-1,dp)+1;
        }
        else{
            dp[i][j]=max(helper(s1,s2,i-1,j,dp),helper(s1,s2,i,j-1,dp));
        }
        return dp[i][j];
    }
    int longestCommonSubsequence(string text1, string text2) {
        int m=text1.length(),n=text2.length();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return helper(text1,text2,m-1,n-1,dp);
    }
};
