class Solution {
public:
    int minDeletion(string a, int k) {
        unordered_map<char,int>s;
        for(char i:a)
        {
            s[i]++;
        }
        vector<int>v;
        for(pair<char,int>i:s)
        {
            v.push_back(i.second);
        }
        sort(v.begin(),v.end());
        if(v.size()<=k)
        {
            return 0;
        }
        int count=0;
        for(int i=0;i<v.size()-k;i++)
        {
            count+=v[i];
        }
        return count;
    }
};