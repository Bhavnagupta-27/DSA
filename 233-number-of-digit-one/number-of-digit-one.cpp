class Solution {
public:
    int countDigitOne(int n) {
        long count=0;
        if(n<=0){
            return 0;
        }
         for(long i=1;i<=n;i*=10){
         long high=n/(i*10);
         long curr=(n/i)%10;
         long low=n%i;
         if(curr==0){
            count+=high*i;
         }
         else if(curr==1){
            count+=high*i+low+1;
         }
         else{
            count+=(high+1)*i;
         }

         }
         return (int) count;
    }
};