class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int lo = 0;
        int hi = nums.size() - 1; // Array ka last index

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2; // Overflow se bachne ke liye mid nikala

            // Agar right neighbor bada hai, toh slope upar ja raha hai -> peak right me milega
            if (nums[mid] < nums[mid + 1]) {
                lo = mid + 1;
            } else {
                // Warna mid khud peak ho sakta hai ya left side me peak hai, isliye mid ko drop nahi karte
                hi = mid;
            }
        }

        return lo; // Jab lo == hi ho jaye, wahi valid peak index hai
    }
};