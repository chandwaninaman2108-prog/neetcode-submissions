class Solution {
public:
    int dp(int n,vector<int>&v){
        if(n==0 || n==1) return n;
        if(n==2) return 1;
        if(v[n]!=-1) return v[n];
        v[n]=dp(n-1,v)+dp(n-2,v)+dp(n-3,v);
        return v[n];
    }
    int tribonacci(int n) {
        vector<int>v(38,-1);
        return dp(n,v);
    }
};