class Solution {
public:
    int rob(vector<int>& v) {
        int n=v.size();
        if(n==1)
        {
            return v[0];
        }
        else if(n==2)
        {
            return max(v[0],v[1]);
        }
        v[n-2]=max(v[n-2],v[n-1]);
        for(int i=n-3;i>-1;i--)
        {
            v[i]=max(v[i+1],v[i]+v[i+2]);
        }
        return v[0];
    }
};