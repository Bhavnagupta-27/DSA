class Solution {
public:
    bool detectCapitalUse(string word) {
        int uppercase=0;
        for(int i=0;i<word.length();i++){
            if( word[i]<92&& word[i]>64){
                uppercase++;
            }
        }
        if(uppercase==0){
            return true;
        }
        if(uppercase==word.length()){
            return true;
        }
        if(uppercase==1&& word[0]<92&&word[0]>64){
            return true;
        }
        return false;
    }
};