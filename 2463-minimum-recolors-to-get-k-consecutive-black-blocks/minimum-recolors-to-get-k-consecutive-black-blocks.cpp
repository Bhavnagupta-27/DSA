class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int diffcolor=0;
        for(int i=0;i<k;i++){
            if(blocks[i]=='W'){
                diffcolor++;
            }
        }
        int ans=diffcolor;
        for(int i=k;i<blocks.size();i++){
            if(blocks[i]=='W'&&blocks[i-k]=='B'){
                diffcolor++;
            }
            if(blocks[i-k]=='W'&&blocks[i]=='B'){
                diffcolor--;
            }
         if(ans>diffcolor){
            ans=diffcolor;
         }
        }
        return ans;;
    }
};