class Solution {
public:
    int numberOfSubstrings(string s) {
        vector<int>arr(3,-1);
        int r=0;
        int total=0;
        while(r<s.size()){
                arr[s[r]-'a']=r;
                if(arr[0]!=-1&&arr[1]!=-1&&arr[2]!=-1) {
                    total+=1+min({arr[0],arr[1],arr[2]});
                }
                r++;
            }
        return total;
    }
};