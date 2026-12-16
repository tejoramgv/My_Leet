class Solution {
public:
    string removeDuplicates(string a) {
        stack<char>s;
        for(char c:a)
        {
            if(!s.empty() && c==s.top())
            {
                s.pop();
            }
            else
            {
                s.push(c);
            }
        }
        string b;
        while(!s.empty())
        {
            b+=s.top();
            s.pop();
        }
        reverse(b.begin(),b.end());
        return b;
    }
};