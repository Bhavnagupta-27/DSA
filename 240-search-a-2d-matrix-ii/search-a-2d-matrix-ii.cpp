class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if(matrix.empty()){
            return false;
        }
        int n=matrix[0].size();
        int m=matrix.size();
        int i=0;
    while(i<m){
      int low=0;
      int high=n-1;
      if(target<=matrix[i][high]){
      while(low<=high){
        int mid=low+(high-low)/2;
        if(matrix[i][mid]==target){
            return true;
        }
        else if(matrix[i][mid]>target){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
      }
    }
      i++;
    }
    return false; 
    }
};