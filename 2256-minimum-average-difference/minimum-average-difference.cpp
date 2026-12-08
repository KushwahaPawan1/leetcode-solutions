class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        // pre[i] = nums[0] se nums[i] tak ka total sum
        // long long isliye, kyunki sum 10^10 tak ja sakta hai aur int overflow kar dega
        vector<long long> pre(n);
        pre[0] = nums[0];

        // prefix sum array banaya: har index par pichle sum mein current element jod do
        for (int i = 1; i < n; i++) {
            pre[i] = nums[i] + pre[i - 1];
        }

        // ans = ab tak ka sabse chhota difference
        // LLONG_MAX se start kiya taaki pehle index ka diff hamesha isse chhota ho
        // aur wo automatically ans ban jaye
        long long ans = LLONG_MAX;

        // idx = us index ka number jahan sabse chhota difference mila
        int idx = 0;

        // har index i ko "split point" maan ke check karenge
        // left part  = index 0 se i tak
        // right part = index i+1 se n-1 tak
        for (int i = 0; i < n; i++) {

            // left part mein (i+1) elements hain
            // unka sum = pre[i], isliye average = pre[i] / (i+1)
            long long leftAvg = pre[i] / (i + 1);

            // right part ka average default 0 rakha
            // kyunki question kehta hai: khaali part ka average 0 maano
            long long rightAvg = 0;

            // right side mein elements tabhi bachte hain jab i last index na ho
            // i == n-1 par n-i-1 = 0 hota hai, aur 0 se divide karna crash karta hai
            // isliye ye check zaroori hai
            if (i != n - 1) {
                // right ka sum = total sum - left ka sum = pre[n-1] - pre[i]
                // right mein elements ki ginti = n - i - 1
                // pehle sum nikalo, fir count se divide karo (bracket zaroori hai)
                rightAvg = (pre[n - 1] - pre[i]) / (n - i - 1);
            }

            // dono averages ka absolute difference (hamesha positive chahiye)
            long long diff = abs(leftAvg - rightAvg);

            // sirf tab update karo jab diff STRICTLY chhota ho (< use kiya, <= nahi)
            // isse tie hone par purana (chhota) index hi bana rahega
            // question mein smallest index maanga gaya hai
            if (diff < ans) {
                ans = diff;
                idx = i;
            }
        }

        // sabse chhote average difference wala index return karo
        return idx;
    }
};