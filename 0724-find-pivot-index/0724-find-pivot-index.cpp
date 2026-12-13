class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        int left=0;
        int right;
         if(sum==nums[0]){
                return 0;
            }
        for(int i=1;i<nums.size();i++){
           
            left+=nums[i-1];
            right=sum-left-nums[i];
            
            if(left==right){
            return i;
            }
            
        }
        
        return -1;
    }
};