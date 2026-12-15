class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>diff(26,0);
       int l=0;
       int r=0;
       int maxr=0;
       int freq=0;
      while(r<s.size()){
        diff[s[r]-'A']++;
        freq=(r-l+1)-*max_element(diff.begin(),diff.end());
        while(freq>k){
            diff[s[l]-'A']--;
            l++;
            freq=(r-l+1)-*max_element(diff.begin(),diff.end());
        }
       // if(freq<=k){
            maxr=max(maxr,r-l+1);
            r++;
       // }
      }
      return maxr;
    }
};