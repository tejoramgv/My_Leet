class Solution {
public:
    int minLength(string a) {
        stack<char>s;
        for(char i:a)
        {
            if(s.empty())
            {
                s.push(i);
            }
            else if((s.top()=='A' && i=='B') || (s.top()=='C' && i=='D'))
            {
                s.pop();
            }
            else
            {
                s.push(i);
            }
        }
        return s.size();
    }
};