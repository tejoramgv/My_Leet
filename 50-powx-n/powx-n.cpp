class Solution {
public:
    double myPow(double x, int n) {
        double count=1;
        for(int i=0;i<n;i++)
        {
            count*=x;
        }
        return pow(x,n);
    }
};