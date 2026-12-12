class Solution {
public:
    int findMin(vector<int>& v) {
        int n=v.size();
        int i=0;
        int j=n-1;
        int ans=v[0];
        while(i<=j)
        {
            int mid=(i+j)/2;
            if(v[i] <= v[mid])
            {
                if(v[j]>v[mid])
                {
                    j=mid-1;
                }
                else
                {
                    i=mid+1;
                }
            }
            else
            {
                j=mid;
            }
            ans = min(ans, v[mid]);
        }
        return ans;
    }
};