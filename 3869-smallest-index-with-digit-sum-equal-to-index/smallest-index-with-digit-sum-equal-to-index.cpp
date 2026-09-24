class Solution {
public:
    int smallestIndex(vector<int>& nums) {
      
     for(int mid=0;mid<nums.size();mid++){
        int suma=0;
         int sumb=0;
         int index=mid;
         int num=nums[index];
        while( num!=0){
        int a=num%10;
        suma+=a;
        num/=10;
        index/=10;
        }
        if(suma==mid){
            return mid;
        }
     }
     return -1;
    }
};