class Solution {
public:
    int search(vector<int>& v, int t) {
        int i=0;
        int j=v.size()-1;
        while(i<=j)
        {
            int mid=(i+j)/2;
            if(v[mid]==t)
            {
                return mid;
            }
            else if(v[mid]>t)
            {
                j=mid-1;
            }
            else
            {
                i=mid+1;
            }
        }
        return -1;
    }
};