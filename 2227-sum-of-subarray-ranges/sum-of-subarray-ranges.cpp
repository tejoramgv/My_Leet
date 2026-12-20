class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        long long count=0;
        int n=v.size();
        for(int i=0;i<n;i++)
        {
            int mini=v[i];
            int maxi=v[i];
            for(int j=i;j<n;j++)
            {
                mini=min(mini,v[j]);
                maxi=max(maxi,v[j]);
                count+=(maxi-mini);
            }
        }
        return count;
    }
};