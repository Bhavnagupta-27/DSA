class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int>ans(26,0);
        for(int i=0;i<s.size();i++){
            ans[s[i]-'a']++;
        }
         sort(ans.begin(),ans.end(),greater<int>());
         int count=0;
          for(int i=0;i<26;i++){
            if(ans[i]>0){
                count++;
            }
          }
          if(count<=k){
            return 0;
          }
         int val=0;
            for(int i=0;i<k;i++){
                val+=ans[i];
            }
        int mini=s.size()-val;
    
        return mini;
    }
};