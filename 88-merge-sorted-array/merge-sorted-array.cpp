class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1; // nums1 ka last valid element
        int j = n - 1; // nums2 ka last element
        int k = m + n - 1; // nums1 ka total last index

        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k] = nums1[i]; // Bada element nums1 ke end mein rakha
                i --;           // i ko peeche shift kiya
                k --;           // k ko peeche shift kiya
            } else {
                nums1[k] = nums2[j]; // Bada element nums2 se mila, use end mein rakha
                j --;           // j ko peeche shift kiya
                k --;           // k ko peeche shift kiya
            }
        }

        // Agar nums2 mein abhi bhi elements bache hain toh unhe copy karein
        while (j >= 0) {
            nums1[k] = nums2[j];
            j --;
            k --;
        }
    }
};
