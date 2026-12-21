class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int pivotIndex = -1;

        // 1. Find pivot from right side
        // Humein wo pehla index chahiye jahan nums[i] < nums[i+1] ho
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                pivotIndex = i;
                break;
            }
        }

        // Agar pivot nahi mila, matlab array descending order mein hai (e.g., [3,2,1])
        // Aise case mein simply pura array reverse karke smallest permutation bana do
        if (pivotIndex == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // 2. Find successor from right side
        // Pivot ke right side mein wo sabse chota number dhoondo jo pivot se bada ho
        int successorIndex = -1;
        for (int j = n - 1; j > pivotIndex; j--) {
            if (nums[j] > nums[pivotIndex]) {
                successorIndex = j;
                break;
            }
        }

        // 3. Swap pivot and successor
        swap(nums[pivotIndex], nums[successorIndex]);

        // 4. Reverse everything to the right of pivotIndex
        // reverse() function use karna aasan hai, ya apna while loop chalayein
        int left = pivotIndex + 1;
        int right = n - 1;
        while (left < right) {
            swap(nums[left], nums[right]);
            left++;
            right--;
        }
    }
};
