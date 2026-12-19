class Solution {
public:
    string minWindow(string s, string t) {
        if(s.size()<t.size()){
            return "";
        }
        unordered_map<char,int>val;
        int i=0;
        while(i<t.size()){
            val[t[i]]++;
            i++;
        }
        int count=0;
        int mini=INT_MAX;
        int start=0;
        int l=0;
        int r=0;
        while(r<s.size()){
            if(val[s[r]]>0){
                count++;
            }
           val[s[r]]--;
           while(count==t.size()){
            if(r-l+1<mini){
                mini=r-l+1;
                start=l;
            }
            val[s[l]]++;
            if(val[s[l]]>0){
                count--;
            }
            l++;
           }
         r++;  
        }
    if(mini==INT_MAX){
        return "";
    }
       return s.substr(start,mini);
    }
};