class Solution {
public:
    int evalRPN(vector<string>& v) {
        stack<string>s;
        for(string i:v)
        {
            int j,k;
            if(i=="+")
            {
                j=stoi(s.top());
                s.pop();
                k=stoi(s.top());
                s.pop();
                s.push(to_string(k+j));
            }
            else if(i=="-")
            {
                j=stoi(s.top());
                s.pop();
                k=stoi(s.top());
                s.pop();
                s.push(to_string(k-j));
            }
            else if(i=="*")
            {
                j=stoi(s.top());
                s.pop();
                k=stoi(s.top());
                s.pop();;
                s.push(to_string(k*j));
            }
            else if(i=="/")
            {
                j=stoi(s.top());
                s.pop();
                k=stoi(s.top());
                s.pop();
                s.push(to_string(k/j));
            }
            else
            {
                s.push(i);
            }
        }
        return stoi(s.top());
    }
};