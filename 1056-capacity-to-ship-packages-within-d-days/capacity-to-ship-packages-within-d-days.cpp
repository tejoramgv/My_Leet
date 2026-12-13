class Solution {
public:
    int shipWithinDays(vector<int>& v, int d) {
        long long total=0;
        for(int i:v)
        {
            total+=i;
        }
        int i=*max_element(v.begin(),v.end());
        int j=total;
        int ans=j;
        while(i<=j)
        {
            int mid= i+ (j-i)/2;
            int t=1;
            long long a=0;
            for(int k:v)
            {
                a+=k;
                if(a>mid)
                {
                    t++;
                    a=k;
                }
                
            }
            if(t<=d)
            {
                ans=min(ans,mid);
                j=mid-1;
            }
            else
            {
                i=mid+1;
            }
        }
        return ans;
    }
};