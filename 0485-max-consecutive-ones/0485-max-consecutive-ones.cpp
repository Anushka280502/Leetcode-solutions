class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int low=0;
        int high=0;
        int maxc=0;
        int ans=0;
        while(high<nums.size()){
            if(nums[high]==0){
                low=high+1;
            }
            else{
                ans=max(ans,high-low+1);
            }
            high++;
        }
        return ans;
    }
};