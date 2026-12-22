class Solution {
public:
    int minAddToMakeValid(string a) {
        stack<char>s;
        for(char i:a)
        {
            if(s.empty())
            {
                s.push(i);
            }
            else if(i==')' && s.top()=='(')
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