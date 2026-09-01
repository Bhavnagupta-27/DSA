class Solution {
public:
    int countDigits(int num) {
        int copy = num,count=0;
      while(num!=0){
      if (copy% (num%10)==0){
        count++;
      }
      num/=10;
      }  
      return count;
    }
};