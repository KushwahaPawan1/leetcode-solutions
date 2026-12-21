class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = 0;
        int j = 0;
        vector<int> ans; // Size empty rakhein taaki push_back kaam kare

        // Jab tak dono arrays mein elements hain, compare karke chota element dalein
        while (i < m && j < n) {
            if (nums1[i] < nums2[j]) {
                ans.push_back(nums1[i]);
                i++;
            } else {
                ans.push_back(nums2[j]);
                j++;
            }
        }

        // Agar nums1 mein kuch elements bach gaye hain
        while (i < m) {
            ans.push_back(nums1[i]);
            i++;
        }

        // Agar nums2 mein kuch elements bach gaye hain
        while (j < n) {
            ans.push_back(nums2[j]);
            j++;
        }

        // Result ko wapas nums1 mein copy karein kyunki question yahi maangta hai
        for (int k = 0; k < m + n; k++) {
            nums1[k] = ans[k];
        }
    }
};
