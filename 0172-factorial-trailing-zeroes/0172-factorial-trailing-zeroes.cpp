class Solution {
public:
    int trailingZeroes(int n) {
        if(n<5)
        {
            return 0;
        }
       long long  int c=0;
        while(n>1)
       {
            n/=5;
            c+=n;
            
        }
        return c;

    }
};