class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& a) {
        int n=a.size();
        stack<int>s;
        vector<int>v;
        for(int i=n-1;i>-1;i--)
        {
            while(!s.empty() && s.top()<=a[i])
            {
                s.pop();
            }
            s.push(a[i]); 
        }
        for(int i=n-1;i>-1;i--)
        {
            while(!s.empty() && s.top()<=a[i])
            {
                s.pop();
            }

            if(s.empty())
            {
                v.push_back(-1);
            }
            else
            {
                v.push_back(s.top());
            }
            s.push(a[i]); 
        }
        reverse(v.begin(), v.end());
        return v;
    }
};
