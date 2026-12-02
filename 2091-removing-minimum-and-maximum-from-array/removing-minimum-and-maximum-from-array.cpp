class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();
        int maxIdx = 0;
        int minIdx = 0;

        for (int i = 1; i < n; i++) {
            if (nums[i] > nums[maxIdx]) maxIdx = i;
            if (nums[i] < nums[minIdx]) minIdx = i;
        }

        int hi = max(maxIdx, minIdx);
        int lo = min(maxIdx, minIdx);

        int bothFront = hi + 1;
        int bothBack  = n - lo;
        int split     = lo + 1 + n - hi;

        return min({bothFront, bothBack, split});
    }
};