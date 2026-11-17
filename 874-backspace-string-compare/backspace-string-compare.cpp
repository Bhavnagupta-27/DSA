class Solution {
public:
    bool backspaceCompare(string s, string t) {
        vector<char>ans1,ans2;
        for(int i=0;i<s.size();i++){
            if(s[i]!='#'){
                ans1.push_back(s[i]);
            }
            else{
                 if(!ans1.empty()){
                ans1.pop_back();
            }
            }
        }
        for(int i=0;i<t.size();i++){
            if(t[i]!='#'){
                ans2.push_back(t[i]);
            }
            else{
                if(!ans2.empty()){
                ans2.pop_back();
                }
            }
        }
        int i=0,j=0;
        if(ans1.size()!=ans2.size()){
            return false;
        }
        else{
        while(i<ans1.size()){
           if(ans1[i]!=ans2[j]){
            return false;
           }
           i++;
           j++;
        }
        return true;
        }
    }
};