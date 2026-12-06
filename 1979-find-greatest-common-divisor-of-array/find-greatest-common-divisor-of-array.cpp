class Solution {
public:
    int findGCD(vector<int>& nums) {
        int n=nums.size();
        int mn=nums[0];
        int mx=nums[0];
        for(int i=0;i<n;i++){
            if(nums[i]>mx) mx=nums[i];
            if(nums[i]<mn) mn=nums[i];
        }

        for(int i=mn;i>=1;i--){
           if(mn % i == 0 && mx % i == 0) return i;
        }
        return 1;
    }
};