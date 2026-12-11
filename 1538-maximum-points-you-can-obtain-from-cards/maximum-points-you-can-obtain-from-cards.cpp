class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int l=0;
        int r=cardPoints.size()-1;
        int prev=k-1;
        int sum=0;
        for(int i=0;i<k;i++){
            sum+=cardPoints[i];
        }
        int maxsum=sum;
        while(prev>=0){
             sum+=cardPoints[r];
             sum-=cardPoints[prev];
             prev--;
             r--;
             maxsum=max(maxsum,sum);
        }
        return maxsum;
    }
};