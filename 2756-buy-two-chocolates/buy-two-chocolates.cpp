class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int min= INT_MAX;
        int smin= INT_MAX;
        int ans;
        for (int i=0;i<prices.size();i++){
            if(prices[i]<min){
                smin=min;
                min=prices[i];
            }
            else if(prices[i]<smin&&prices[i]>=min){
                smin=prices[i];
            }
        }
        if((smin+min)>money){
            return money;
        }
        else{
           ans=money-(smin+min);
        }
        return ans;
    }
};