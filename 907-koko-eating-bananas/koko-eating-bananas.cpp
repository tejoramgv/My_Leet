class Solution {
public:
    int minEatingSpeed(vector<int>& v, int h) {
        int n=v.size();
        int i=1;
        int j=*max_element(v.begin(),v.end());
        long long temp=0;
        int ans=j;
        while(i<=j)
        {
            int mid = i+(j-i)/2;
            temp=0;
            for(int a:v)
            {
                double s= double(a)/mid;
                temp+=ceil(s);
            }
            if(temp<=h)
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