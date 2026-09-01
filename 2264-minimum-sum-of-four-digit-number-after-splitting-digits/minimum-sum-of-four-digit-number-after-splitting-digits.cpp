class Solution {
public:
    int minimumSum(int num) {
        vector<int> digit;
        for(int i=0;i<4;i++){
            digit.push_back(num%10);
            num/=10;
        }
        sort(digit.begin(),digit.end());
        int a=digit[0]*10+digit[3];
         int b=digit[1]*10+digit[2];
         return a+b;
            }
};
        
        