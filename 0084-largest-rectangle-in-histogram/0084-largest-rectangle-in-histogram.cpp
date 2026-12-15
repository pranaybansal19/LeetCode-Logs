class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int maxi = 0;
        int n = heights.size();

        for (int i = 0; i < heights.size(); i++) {
            while (!st.empty() && heights[st.top()] > heights[i]) {
                int k = st.top();
                st.pop();
                int res = heights[k];

                if (st.empty()) {
                    res = res * (i);
                } else {
                    res = res * (i - st.top() - 1);
                }
                maxi = max(maxi, res);
            }
            st.push(i);
        }
        while (!st.empty()) {
            int k = st.top();
            st.pop();
            int res = heights[k];

            if (st.empty()) {
                res = res * (n);
            } else {
                res = res * (n - st.top() - 1);
            }
            maxi = max(maxi, res);
        }

        return maxi;
    }
};