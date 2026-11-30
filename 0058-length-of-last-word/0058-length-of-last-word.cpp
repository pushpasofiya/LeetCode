class Solution {
public:
    int lengthOfLastWord(string s) {
        int c=0;
       int n=s.size()-1;
       while(n!=0)
       {
         if(s[n]==' ')
         {
            n--;
         }
         else
         {
            break;
         }
       }
       for(int i=n;i>=0;i--)
       {
        if(s[i]==' ')
        {
            break;
        }
        c++;
       }
       return c;
    }
};