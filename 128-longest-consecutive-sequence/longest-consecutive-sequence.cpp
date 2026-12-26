#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // Saare numbers ko set mein store karenge.
        // Set mein har number sirf ek baar rehta hai,
        // aur kisi number ko dhoondhna average case mein fast hota hai.
        unordered_set<long long> values;

        for (int num : nums) {
            values.insert(num);
        }

        // Ab tak mili hui sabse lambi consecutive sequence ki length.
        int longest = 0;

        // Set ke har number ko check karte hain.
        for (long long num : values) {
            // Agar num - 1 set mein hai, toh num kisi sequence ka start nahi hai.
            // Example: 2 se pehle 1 hai, toh 2 se nayi counting shuru nahi karni.
            if (values.find(num - 1) != values.end()) {
                continue;
            }

            // Yahan hum sirf sequence ke start number par aaye hain.
            // Isliye sequence mein abhi num khud hai: length = 1.
            int length = 1;

            // Ab uske baad wale consecutive number ko check karenge.
            long long next = num + 1;

            // Jab tak agla number set mein milta rahe,
            // sequence ki length badhate jao.
            while (values.find(next) != values.end()) {
                length++;
                next++;
            }

            // Current sequence ki length ko longest se compare karo.
            longest = max(longest, length);
        }

        // Sabse lambi consecutive sequence ki length return karo.
        return longest;
    }
};
