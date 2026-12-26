class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        unordered_map<int,int>m;
        for(int i:b)
        {
            if(m[i]==0)
            {
                m[i]=1;
            }
            else
            {
                m[i]=0;
            }
        }
        vector<int>v;
        for(pair<int,int>i:m)
        {
            if(i.second==1)
            {
                v.push_back(i.first);
            }
        }
        sort(v.begin(),v.end());
        return v;
    }
};