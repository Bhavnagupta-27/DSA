class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        int n=indices.size();
        string k(n,' ');
        for(int i=0;i<n;i++){
            int j=indices[i];
            k[j]=s[i];
        }
        return k;
    }
};