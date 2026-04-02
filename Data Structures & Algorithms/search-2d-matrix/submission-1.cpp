class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = 0;
        int low = 0;
        int high = 0;
        int mid = 0;
        while(i < matrix.size()){
            if(matrix[i][0] <= target && target <= matrix[i][matrix[i].size() - 1]){
                low=0;
                high=matrix[i].size() - 1;
                mid = (low+high)/2;
                while(high >= low){
                    if(matrix[i][mid] == target){
                        return true;
                    }
                    else if(matrix[i][mid] > target){
                        high = mid-1;
                    }
                    else{
                        low = mid+1;
                    }
                    mid = (low+high)/2;
                }
            }
            i++;
        }
        return false;
    }
};
