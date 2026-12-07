class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int dominant=0;
        if(nums.size()==1) return 1;
        //first element
        if(nums[0]>=nums[1]) dominant=dominant+1;
        //last element
        if(nums[nums.size()-1]>=nums[nums.size()-2]) dominant=dominant+1;
        for(int i=1;i<nums.size()-1;i++){
          if(2 * nums[i] >= nums[i+1] + nums[i-1]) dominant=dominant+1;
        }
        return dominant;
    }
};