class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        vector<int>arr(26,0);
        for(int i=0;i<ransomNote.size();i++){
            int j=ransomNote[i]-'a';
            arr[j]++;
        }
        for(int i=0;i<magazine.size();i++){
             int j=magazine[i]-'a';
             if(arr[j]>0){
            arr[j]--;
             }
        }
       for(int i=0;i<arr.size();i++){
        if(arr[i]!=0){
            return false;
        }
       }
       return true;
    }
};