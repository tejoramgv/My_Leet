class Solution {
public:
    int findPeakElement(vector<int>& v) {
        int n=v.size();
        if(n==1)
        {
            return 0;
        }
        int i=0;
        int j=n-1;
        while(i<=j)
        {
            int mid=(i+j)/2;
            if(v[i]>v[i+1])
            {
                return i;
            }
            else if(v[j]>v[j-1])
            {
                return j;
            }
            else
            {
                if(v[mid] > v[mid+1] && v[mid]> v[mid-1])
                {
                    return mid;
                }
                else if(v[mid] > v[mid+1])
                {
                    j=mid-1;
                }
                else
                {
                    i=mid+1;
                }
            }
        }
        return 0;
    }
};