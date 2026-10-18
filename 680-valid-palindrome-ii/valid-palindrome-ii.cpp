class Solution {
public:
    bool validPalindrome(string s) {
        int x=0;
        int y=s.size()-1;
        int count =0;
        while(x<y){
            if(s[x]==s[y]){
                x++;
                y--;
            }
            else{
              return ispal(s,x+1,y)|| ispal(s,x,y-1);
        }
        }
        return true;
    }
    bool ispal(string s,int left, int right){
    while(left<right){
        if(s[left]!=s[right]){
            return false;
        }
        left++;
        right--;
    }
    return true;
}
};