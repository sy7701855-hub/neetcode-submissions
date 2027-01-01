class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int n=prices.size();
      int l=0;
      int r=0;
      int res=0;
      while(r<n){
        if(prices[r]<prices[l]){
            l=r;
        }
        int profit = prices[r]-prices[l];
        res=max(res,profit);
        r++;
      }  
      return res;
    }
};
