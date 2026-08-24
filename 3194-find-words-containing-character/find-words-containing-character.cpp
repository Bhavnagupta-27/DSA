class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        int n=words.size();
        vector<int>out;
        for(int i=0;i<n;i++){
            int k=words[i].size();
            for(int j=0;j<k;j++){
                if(x==words[i][j]){
                    out.push_back(i);
                    break;
                }
            }
        }
        return out;
    }
};