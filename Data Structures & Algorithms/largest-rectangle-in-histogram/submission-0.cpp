class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int max_area = 0;
        int n = heights.size();
        vector<int> leftsmaller(n);
        vector<int> rightsmaller(n);
        if(n==1) return heights[0];
        for(int i = 0; i< n; i++){
            while(!st.empty() && heights[st.top()] >= heights[i]){
                st.pop();
            }
            if(st.empty()){
                leftsmaller[i] = -1;
            }
            else{
                leftsmaller[i] = st.top();
            }
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i = n-1; i >= 0; i--){
            while(!st.empty() && heights[st.top()] >= heights[i]){
                st.pop();
            }
            if(st.empty()){
                rightsmaller[i] = n;
            }
            else{
                rightsmaller[i] = st.top();
            }
            st.push(i);
        }

        for(int i = 0; i < n; i++){
            max_area = max(max_area, heights[i]*(rightsmaller[i] - leftsmaller[i] - 1));
        }
        return max_area;
    }
};
