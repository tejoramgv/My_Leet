class Solution {
public:
    int secondHighest(string s) {
        int a=-1;
        int b=-1;
        for(char i:s)
        {
            if(i>='0' && i<='9')
            {
                if(a==-1)
                {
                    a=(i-'0');
                }
                else if(a<(i-'0'))
                {
                    b=a;
                    a=(i-'0');
                    // return b;
                }
                else if(a>(i-'0') && b<(i-'0'))
                {
                    b=(i-'0');
                    // return b;
                }
            }
        }
        return b;
    }
};