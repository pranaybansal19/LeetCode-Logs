class Solution {
public:
    int trap(vector<int>& height) {

        int i=0;
        int j=height.size()-1;
        int leftmax=0;
        int rightmax=0;
        int total=0;

        while(i!=j){
            if(height[i]<=height[j]){
                if(height[i]<leftmax){
                    total +=leftmax-height[i];
                }else{
                    leftmax=height[i];
                }
                i++;

            }else{
                if(height[j]<rightmax){
                    total+=rightmax-height[j];

                }else{
                    rightmax=height[j];
                }
                j--;
            }
        }
        return total;
        
    }
};