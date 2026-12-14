class Solution {
public:
    int numberOfSubstrings(string s) {
        unordered_map<char,int>charc;
        int l=0;
        int r=0;
        int total=0;
        while(r<s.size()){
                charc[s[r]]++;
                while(charc.size()==3){
                    total+=s.size()-r;
                    charc[s[l]]--;
                    if(charc[s[l]]==0){
                        charc.erase(s[l]);
                    }
                    l++;
                }
                r++;
            }
        return total;
    }
};