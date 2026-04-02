class Solution {
public:
    int maxArea(vector<int>& heights) {
        if((heights.size() == 0 )|| (heights.size() == 1 )) return 0;
        int size = heights.size();
        int left = 0;
        int right = size-1;
        int maxarea = 0;
        while(left<right){
            int area = min(heights[right], heights[left]) * (right-left);
            if(area>maxarea) maxarea=area;
            if(heights[left] < heights[right])left++;
                else if(heights[left] > heights[right])right--;
                    else{
                        left++;
                        right--;
                    }
        }
    return maxarea;
    }
};
