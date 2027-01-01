class Solution {
public:
    int mirrorDistance(int n) {
    int s=0,x=n;
    while(n>0)
    {int t=n%10;
    n/=10;
    s*=10;
    s+=t;
    }
    return abs(s-x);
    }
};