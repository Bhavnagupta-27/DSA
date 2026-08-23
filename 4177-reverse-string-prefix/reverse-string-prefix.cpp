class Solution {
public:
    string reversePrefix(string s, int k) {
        int n=s.size();
       int low=0;
       int high=k-1;
    while(low<=high){
        char c=s[low];
        s[low]=s[high];
        s[high]=c;
        low++;
        high--;
    }
    return s;
    }
};