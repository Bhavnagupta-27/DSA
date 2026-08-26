class Solution {
public:
    int reverseDegree(string s) {
        int n=s.size();
        int sum=0;
        for(int i=0;i<n;i++){
            int b=s[i];
              sum+=((123-b)*(i+1));
        }
        return sum;
    }
};