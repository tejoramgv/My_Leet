class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>a;
        stack<char>b;
        for(char i:s)
        {
            if(i=='#' && !a.empty())
            {
                a.pop();
            }
            else if(i=='#')
            {
                continue;
            }
            else
            {
                a.push(i);
            }
        }
        for(char i:t)
        {
            if(i=='#' && !b.empty())
            {
                b.pop();
            }
            else if(i=='#')
            {
                continue;
            }
            else
            {
                b.push(i);
            }
        }
        if(a==b)
        {
            return true;
        }
        return false;
    }
};