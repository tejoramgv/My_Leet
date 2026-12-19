class Solution {
public:
    string decodeString(string a) {
        stack<char>s;
        string b;
        
        for(char i:a)
        {
            if(i==']')
            {
                string c;
                int j=0;
                while(s.top()!='[')
                {
                    c+=s.top();
                    s.pop();
                }
                reverse(c.begin(),c.end());
                s.pop();
                int d=0;
                while(!s.empty() && s.top()>='0' && s.top()<='9')
                {
                    int x=pow(10,d);
                    j+=(s.top()-'0')*x;
                    s.pop();
                    d++;
                }
                for(int k=0;k<j;k++)
                {
                    for(char x:c)
                    {
                        s.push(x);
                    }
                }
            }
            else
            {
                s.push(i);
            }
        }
        while(!s.empty())
        {
            b += s.top();
            s.pop();
        }
        reverse(b.begin(),b.end());
        return b;
    }
};