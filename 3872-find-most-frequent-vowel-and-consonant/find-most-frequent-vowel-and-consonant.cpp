class Solution {
public:
    int maxFreqSum(string s) {
        int freq[26]={0};
        for(int i=0;i<s.size();i++){
            int a=s[i];
            freq[a-97]++;
        }
        int maxc=0;
        int maxv=0;
        for(int i=0;i<26;i++){
           if(i!=0&&i!=14&&i!=4&&i!=8&&i!=20)
           {
            if(maxc<freq[i]){
               maxc=freq[i];
           } 
           }
        else{
         if(maxv<freq[i]){
            maxv=freq[i];
        }
        }
        }
        return maxc+maxv;
    }
};