class Solution {
public:
    int helper(string& w1,string& w2,int i,int j,vector<vector<int>>& dp){
        if(i<0) return j+1;
        if(j<0) return i+1;
        if(dp[i][j]!=-1) return dp[i][j];
        int ins=helper(w1,w2,i,j-1,dp),del=helper(w1,w2,i-1,j,dp),replace=helper(w1,w2,i-1,j-1,dp);
        if(w1[i]==w2[j]){dp[i][j]= helper(w1,w2,i-1,j-1,dp);}
        else{
            dp[i][j]= 1+min(ins,min(del,replace));
        }
        return dp[i][j];
    }
    int minDistance(string word1, string word2) {
        int m=word1.length(),n=word2.length();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return helper(word1,word2,m-1,n-1,dp);
    }
};
