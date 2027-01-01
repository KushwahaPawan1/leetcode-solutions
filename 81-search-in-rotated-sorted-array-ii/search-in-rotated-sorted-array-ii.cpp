class Solution {
public:
    bool search(vector<int>& nums, int target) {
        //0 0 1 2 2 5 6----->2 5 6 0 0 1 2
        int n=nums.size();
        int lo=0;
        int hi=n-1;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(nums[mid]==target) return true;

            // Step 2: Duplicate confusion case
            // Jab teeno (low, mid, high) barabar hon, to pata nahi chalta ki
            // left half sorted hai ya right half (jaise: [1, 0, 1, 1, 1])
            if (nums[lo] == nums[mid] && nums[mid] == nums[hi]) {
                // Dono ends se 1-1 element hata do (search space shrink karo)
                // Target miss nahi hoga kyunki agar target wahi hota to nums[mid] == target pehle hi pakad leta
                lo++;
                hi--;
            }

            else if(nums[lo]<=nums[mid]){//left part sorted h 
             if(nums[lo]<=target && target<nums[mid]){
                hi=mid-1;
             }
             else {
                lo=mid+1;
             }

            }
            else{//right part sorted h
             
                if(nums[mid]<target && target<=nums[hi]){
                    lo=mid+1;
                }
                else{
                    hi=mid-1;
                }

            }
        }
        return false;

    }
};