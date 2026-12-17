class Solution {
public:
    int dp(vector<vector<int>>& triangle,int i,int j,vector<vector<int>>& v){
        int n=triangle.size();
        if(i==n-1) return triangle[i][j];
        if(v[i][j]!=INT_MAX) return v[i][j];
        int straight=dp(triangle,i+1,j,v);
        int diag=dp(triangle,i+1,j+1,v);
        v[i][j]=triangle[i][j]+min(diag,straight);
        return v[i][j];
    }
    int minimumTotal(vector<vector<int>>& triangle) {int n=triangle.size();
        vector<vector<int>>v(n,vector<int>(n,INT_MAX));
        return dp(triangle,0,0,v);
    }
};