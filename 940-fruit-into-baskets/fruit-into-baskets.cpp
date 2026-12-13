class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>different;
        int l=0;
        int r=0;
        int maxdigit=0;
        while(r<fruits.size()){
            different[fruits[r]]++;
            if(different.size()>2){
            while(different.size()>2){
                different[fruits[l]]--;
             if(different[fruits[l]]==0){
                different.erase(fruits[l]);
             }
             l++;
            }
        }
    if(different.size()<=2){
        maxdigit=max(maxdigit,r-l+1);
    }
    r++;
     }
     return maxdigit;
    }
};