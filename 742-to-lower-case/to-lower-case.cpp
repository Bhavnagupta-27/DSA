class Solution {
public:
    string toLowerCase(string s) {
        int n=s.length();
        for(int i=0;i<n;i++){
            int a=s[i];
            if(s[i]<=90&&s[i]>=65){
                a=a+32;
            }
            s[i]=a;
        }
        return s;
    }
};