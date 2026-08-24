class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int max=0;
        int n=sentences.size();
        for(int i=0;i<n;i++){
            int count=0;
           for(int j=0;j< sentences[i].size();j++){
               if(' '==sentences[i][j]){
                count++;
               }
           }
           if(max<(count+1)){
            max=count+1;
           }
        }
        return max;
    }
};