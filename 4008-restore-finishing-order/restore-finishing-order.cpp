class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        int hash[100000]={0};
        vector<int>arr;
        for(int i=0;i<friends.size();i++){
            hash[friends[i]]+=1;
        }
        for(int i=0;i<order.size();i++){
            if(hash[order[i]]!=0){
                  arr.push_back(order[i]);
            }
        }
        return arr;
    }
};