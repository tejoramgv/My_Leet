class Solution {
public:
    bool isValid(string a) {
        stack<char>s;
        for(char i:a)
        {
            if(i=='(' || i=='{' || i=='[')
            {
                s.push(i);
            }
            else if(s.empty())
            {
                return false;
            }
            else if(i==']' && s.top()=='[')
            {
                s.pop();
            }
            else if(i=='}' && s.top()=='{')
            {
                s.pop();
            }
            else if(i==')' && s.top()=='(')
            {
                s.pop();
            }
            else
            {
                return false;
            }
        }
        if(!s.empty())
        {
            return false;
        }
        return true;
    }
};