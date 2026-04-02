class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int mid = (low + high)/2;
        int pivot=0;

        while(high>low){
            mid = (low+high)/2;
            if(nums[mid] > nums[high]){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        pivot = low;
        low = 0;
        high = n-1;
        if (target >= nums[pivot] && target <= nums[high]) {
            low = pivot;
            } 
        else {
            high = pivot - 1;
        }
        while(low<=high){
            int mid = (low + high) / 2;
            if (nums[mid] == target)
                return mid;
            else if (nums[mid] < target)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return -1;
    }
};
