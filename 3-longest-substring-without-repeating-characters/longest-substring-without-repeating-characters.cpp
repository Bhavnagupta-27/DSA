class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty()){
            return 0;
        }
        int maxstring=1;
        int l=0;
        int r=0;
        bool flag=true;
        while(r<s.size()){
            flag=true;
             for(int i=l;i<r;i++){
                if(s[i]==s[r]){
                    flag=false;
                    break;
                }
             }
                if(flag==true){
                    maxstring=max(maxstring,r-l+1);
                     r++;
                }
                else{
                  l++;
                }
             }
       return maxstring;
    }
};