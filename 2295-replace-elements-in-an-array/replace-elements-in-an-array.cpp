
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        // Ek unordered_map banaya jisme:
        // Key = nums array ka element
        // Value = us element ka index
        unordered_map<int, int> mp;

        // Initially nums ke saare elements aur unke indexes map mein store karenge
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Ab saare operations ko one by one perform karenge
        for(int i = 0; i < operations.size(); i++) {

            // Current operation se jis ko  replace krna h (a) i.e 1  nikalo aur jis se replace karna h (b) i.e 3 nikalo  
            int a = operations[i][0];
            int b = operations[i][1];

            // Map ki help se a ka index find kar liya
            // Kyunki map mein har element ka index already stored hai
            int index = mp[a];

            // Ab nums array mein us index par b update kar diya
            nums[index] = b;

            // Old value a ko map se remove kar diya
            // Kyunki ab a array mein present nahi hai
            mp.erase(a);

            // New value b ka index map mein store kar diya
            // Agar b pehle se map mein tha, toh uski old entry overwrite ho jayegi
            mp[b] = index;
        }

        // Saare operations complete hone ke baad updated array return karenge
        return nums;
    }
};
