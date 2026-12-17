class Solution {
public:
    string makeGood(string a) {
        stack<char>s;
        string b;
        for(char i:a)
        {
            if(s.empty())
            {
                s.push(i);
            }
            else if(abs(s.top()-i)==32)
            {
                s.pop();
            }
            else
            {
                s.push(i);
            }
        }
        while(!s.empty())
        {
            b+=s.top();
            s.pop();
        }
        reverse(b.begin(),b.end());
        return b;
    }
};