class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n=prices.size();
        stack<int> st;
        vector<int> nse(n,-1);

        for(int i=0;i<n;i++){
            while(!st.empty() && prices[st.top()]>=prices[i]){
                nse[st.top()]=prices[i];
                st.pop();
            }
            st.push(i);
        }

        vector<int> res(n);
        for(int i=0;i<n;i++){
            if(nse[i]==-1){
                res[i]=prices[i];
            }else{
                res[i]=prices[i]-nse[i];
            }
        }
        return res;
        
    }
};