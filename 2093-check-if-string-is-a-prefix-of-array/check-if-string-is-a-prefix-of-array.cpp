class Solution {
public:
    bool isPrefixString(string s, vector<string>& v) {
        string a;
        int n=s.size();
        for(string i:v)
        {
            a+=i;
            if(a==s)
            {
                return true;
            }
            if(a.size()>n)
            {
                return false;
            }
        }
        return false;
    }
};