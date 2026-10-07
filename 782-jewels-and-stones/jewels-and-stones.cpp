class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> hash;
        int count=0;
       for(int i=0;i<jewels.size();i++){
          hash.insert(jewels[i]);
       } 
       for(int i=0;i<stones.size();i++){
           if(hash.count(stones[i])){
            count++;
           }
       }
       return count;
    }
};