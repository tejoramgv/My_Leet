class Solution {
public:
    int maxAbsoluteSum(vector<int>& v) {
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
        mini=abs(mini);
        maxi=max(mini,maxi);
        return maxi;
    }
};