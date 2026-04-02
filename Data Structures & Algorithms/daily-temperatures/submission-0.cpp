class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> ans(n, 0);
        stack<int> st; // stack stores indices

        for (int i = n - 1; i >= 0; i--) {
            // pop until we find a warmer day
            while (!st.empty() && temperatures[i] >= temperatures[st.top()]) {
                st.pop();
            }

            // if stack not empty, next warmer day exists
            if (!st.empty()) {
                ans[i] = st.top() - i;
            }

            // push current index
            st.push(i);
        }
        return ans;
    }
};
