class Solution {
public:
    int count(int a,int b, vector<vector<int>> &v)
    {
        int m=v.size();
        int n=v[0].size();
        if(v[a][b]!=0)
        {
            return v[a][b];
        }
        if(a==m-1)
        {
            v[a][b]=count(a,b+1,v);
            return v[a][b];
        }
        else if(b==n-1)
        {
            v[a][b]=count(a+1,b,v);
            return v[a][b];
        }
        v[a][b]=count(a+1,b,v) + count(a,b+1,v);
        return v[a][b];
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>>v(m,vector<int>(n,0));
        if(m==1 || n==1)
        {
            return 1;
        }
        v[m-1][n-2]=1;
        v[m-2][n-1]=1;
        return count(0,0,v);
    }
};