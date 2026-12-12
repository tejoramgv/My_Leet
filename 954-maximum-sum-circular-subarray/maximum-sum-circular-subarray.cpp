class Solution {
public:
    int maxSubarraySumCircular(vector<int>& v) {
        int n=v.size();
        int mini=v[0];
        int maxi=v[0];
        int total=v[0];
        int a=v[0];
        int b=v[0];
        for(int i=1;i<n;i++)
        {
            a=min(a+v[i],v[i]);
            mini=min(a,mini);
            b=max(b+v[i],v[i]);
            maxi=max(b,maxi);
            total+=v[i];
        }
        int c= total==mini?-99999:total-mini;
        maxi=max(c,maxi);
        return maxi;
    }
};