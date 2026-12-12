class Solution {
public:
    int search(vector<int>& v, int t) {
        int n=v.size();
        int i=0;
        int j=n-1;
        while(i<=j)
        {
            int mid=(i+j)/2;
            if(t==v[mid])
            {
                return mid;
            }
            else if(v[i] <= v[mid])
            {
                if(v[i] <= t && t < v[mid])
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
                if(v[mid] < t && t <= v[j])
                {
                    i=mid+1;
                }
                else
                {
                    j=mid-1;
                }
            }
        }
        return -1;
    }
};