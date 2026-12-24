class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int ind=1;
        int cur=nums[0];

        for(int i=1;i<nums.size();i++){
            if(nums[i]!=cur){
                nums[ind]=nums[i];
                cur=nums[i];
                ind++;
            }
        }
        return ind;
        
    }
};