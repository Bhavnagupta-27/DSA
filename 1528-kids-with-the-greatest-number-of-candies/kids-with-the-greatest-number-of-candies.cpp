class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ncandies(candies.size());
        long long max=INT_MIN;
        for(int i=0;i<candies.size();i++){
          if(max<candies[i]){
            max=candies[i];
          }
        }
         for(int i=0;i<candies.size();i++){
           if((candies[i]+extraCandies)>=max){
              ncandies[i]=true;
           }
           else{
            ncandies[i]=false;
           }
         }
         return ncandies;
    }
};