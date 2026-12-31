class Solution {
public:
    string kthDistinct(vector<string>& v, int k) {
        int count=0;
        int n=v.size();
        for(int i=0;i<n;i++)
        {
            if(find(v.begin(), v.end(), v[i]) == find(v.begin() + i, v.end(), v[i]) && find(v.begin() + i + 1, v.end(), v[i]) == v.end())
            {
                count++;
                if(count==k)
                {
                    return v[i];
                }
            }
        }
        return "";
    }
};