class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cns = 0;
        int cnt = 0;

        for(int i=0;i<nums.size();i++){
            int prev=cnt;
            cnt+=nums[i];
            if(prev==cnt){
                cns=max(cns,cnt);
                cnt=0;
            }
        }
        cns=max(cns,cnt);
        return cns;
        
    }
};