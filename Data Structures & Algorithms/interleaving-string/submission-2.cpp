class Solution {
public:
    bool helper(string& s1,string& s2,string& s3,int i,int j,vector<vector<int>>& dp){
        if(i==0 && j==0) return 1;
        if(dp[i][j]!=-1) return dp[i][j];
        if(i==0) dp[i][j]=(int) (helper(s1,s2,s3,i,j-1,dp) && s2[j-1]==s3[j-1]);
        else if(j==0) dp[i][j]=(int)(helper(s1, s2,s3,i-1,j,dp) && s1[i-1]==s3[i-1]);
        else{
            dp[i][j]=(int)((helper(s1,s2,s3,i-1,j,dp) && s1[i-1]==s3[i+j-1])||(helper(s1,s2,s3,i,j-1,dp) && s2[j-1]==s3[i+j-1]));
        }
        return dp[i][j];
    }
    bool isInterleave(string s1, string s2, string s3) {
        int m=s1.length(),n=s2.length();
        if(s3.length()!=m+n) return 0;
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return helper(s1,s2,s3,m,n,dp);
    }
};
