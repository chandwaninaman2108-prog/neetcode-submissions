class Solution {
public:
    int dp(int n,vector<int>& dpv){
        if(n==0 || n==1) return 1;
        if(dpv[n]!=-1) return dpv[n];
        dpv[n]=dp(n-1,dpv)+dp(n-2,dpv);
        return dpv[n];
    }
    int climbStairs(int n) {
        vector<int> dpv(46,-1);
        return dp(n,dpv);
    }
};
