class Solution {
public:
    int calculate(string a) {
        stack<string>s;
        int b=0;
        for(char i:a)
        {
            if(i==' ')
            {
                continue;
            }
            else if(i>='0' && i<='9')
            {
                if(b || s.empty())
                {
                    s.push(string(1,i));
                    b=0;
                }
                else
                {
                    long long j=stoll(s.top());
                    s.pop();
                    s.push(to_string(j*10+(i-'0')));
                }
            }
            else
            {
                s.push(string(1,i));
                b=1;
            }
        }
        stack<string>p;
        vector<string> v;
        while(!s.empty())
        {
            v.push_back(s.top());
            s.pop();
        }

        for(string x : v)
            s.push(x);
        while(!s.empty())
        {
            string i=s.top();
            if(i=="*")
            {
                s.pop();
                long long j=stoll(s.top());
                s.pop();
                long long k=stoll(p.top());
                p.pop();
                p.push(to_string(j*k));
            }
            else if(i=="/")
            {
                s.pop();
                long long j=stoll(s.top());
                s.pop();
                long long k=stoll(p.top());
                p.pop();
                p.push(to_string(k/j));
            }
            else
            {
                p.push(i);
                s.pop();
            }
        }
        stack<string> q;

        while(!p.empty())
        {
            q.push(p.top());
            p.pop();
        }

        long long count = stoll(q.top());
        q.pop();

        while(!q.empty())
        {
            string i = q.top();
            q.pop();

            long long j = stoll(q.top());
            q.pop();

            if(i == "+")
                count += j;
            else
                count -= j;
        }
        return (int)count;
    }
};