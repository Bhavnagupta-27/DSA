class Solution {
public:
    int reverseDegree(string s) {
        int sum=0;
        for(int i=0;i<s.size();i++){
             sum+=(-(((int)s[i])-123))*(i+1);
        }
        return sum;
    }
};