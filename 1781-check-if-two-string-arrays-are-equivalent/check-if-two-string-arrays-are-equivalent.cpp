class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        int a=word1.size(),b=word2.size();
        string s="", w="";
        for(int i=0;i<a;i++){
            s+=word1[i];
            }
             for(int i=0;i<b;i++){
             w+=word2[i];
            }
        return s==w ;

        }
};