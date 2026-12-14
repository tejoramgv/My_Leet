class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& a, vector<int>& b) {
        vector<int>v;
        int n=b.size();
        unordered_map<int,int>s;
        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(b[j]>b[i])
                {
                    s[b[i]]=b[j];
                    break;
                }
                else
                {
                    s[b[i]]=-1;
                }
            }
        }
        s[b[n-1]]=-1;
        for(int i:a)
        {
            v.push_back(s[i]);
        }
        return v;
    }
};