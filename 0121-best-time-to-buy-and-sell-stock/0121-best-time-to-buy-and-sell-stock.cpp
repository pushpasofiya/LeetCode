class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()==1)
        {
            return 0;
        }
        int minprice=prices[0];
        int profit=0;
        int maxprofit=INT_MIN;
        for(int i=1;i<prices.size();i++)
        {
           minprice=min(prices[i],minprice);
            profit=prices[i]-minprice;
           maxprofit=max(profit,maxprofit);
          
           
        }
        return maxprofit;
    }
};