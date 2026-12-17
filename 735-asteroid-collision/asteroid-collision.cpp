class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        stack<int>s;
        vector<int>v;
        for(int i:a)
        {
            int count=0;
            while(!s.empty() && (s.top()>0 && i<0))
            {
                if(abs(s.top())<abs(i))
                {
                    s.pop();
                }
                else if(abs(s.top())==abs(i))
                {
                    s.pop();
                    count=1;
                    break;
                }
                else
                {
                    count=1;
                    break;
                }
            }
            if(count==0)
            {
                s.push(i);
            }
        }
        while(!s.empty())
        {
            v.push_back(s.top());
            s.pop();
        }
        reverse(v.begin(),v.end());
        return v;
    }
};