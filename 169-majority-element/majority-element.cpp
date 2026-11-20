class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int x=0;
        int count=0;
        for (int value: nums){
         if(count==0){
          x=value;
          count++;
         }  
         else if(count>0&&value==x)  {
            count++;
         }
         else{
            count--;
         }     
        }
        return x;
    }
};