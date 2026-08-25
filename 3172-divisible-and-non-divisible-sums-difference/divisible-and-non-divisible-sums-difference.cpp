class Solution {
public:
    int differenceOfSums(int n, int m) {
        int sumd=0, summ=0 ;
     for(int i=1;i<=n;i++){
        if(i%m!=0){
            sumd+=i;
        }
        else
        summ+=i;
     }
     return sumd-summ;
    }
};