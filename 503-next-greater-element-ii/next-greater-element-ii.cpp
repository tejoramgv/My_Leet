class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& a) {
        int n=a.size();
        stack<int>s;
        vector<int>v;
        for(int i=2*n-1;i>-1;i--)
        {
            while(!s.empty() && s.top()<=a[i%n])
            {
                s.pop();
            }

            if(i<n && s.empty())
            {
                v.push_back(-1);
            }
            else if(i<n)
            {
                v.push_back(s.top());
            }
            s.push(a[i%n]); 
        }
        reverse(v.begin(), v.end());
        return v;
    }
};
