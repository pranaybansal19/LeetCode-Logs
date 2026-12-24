class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) cnt++;
        }
        
        int ind=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0){
                nums[ind]=nums[i];
                ind++;
            }
        }
        while(ind<nums.size()){
            nums[ind]=0;
            ind++;
        }
    }
};