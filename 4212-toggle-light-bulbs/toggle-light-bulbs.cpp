class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans(101,0);
        vector<int>arr;
        for(int i=0;i<bulbs.size();i++){
            ans[bulbs[i]]++;
        }
         for(int i=0;i<101;i++){
           if(ans[i]%2==1){
            arr.push_back(i);
           }
        }
        return arr;
    }
};