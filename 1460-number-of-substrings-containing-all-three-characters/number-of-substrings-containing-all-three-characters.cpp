class Solution {
public:
    int numberOfSubstrings(string s) {
    vector<int>arr(3,-1);
        int l=0;
        int total=0;
        for(l=0;l<s.size();l++){
                arr[s[l]-'a']=l;
                if(arr[0]!=-1&&arr[1]!=-1&&arr[2]!=-1){
                    total+=1+min({arr[0],arr[1],arr[2]});
                }
        }
        return total;
    }
};