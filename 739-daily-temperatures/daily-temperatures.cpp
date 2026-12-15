class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        stack<int>s;
        int n=t.size();
        vector<int>v;
        for(int i=n-1;i>-1;i--)
        {
            while(!s.empty() && t[s.top()]<=t[i])
            {
                s.pop();
            }
            if(s.empty())
            {
                v.push_back(0);
            }
            else
            {
                v.push_back(s.top()-i);
            }
            s.push(i);
        }
        reverse(v.begin(),v.end());
        return v;
    }
};