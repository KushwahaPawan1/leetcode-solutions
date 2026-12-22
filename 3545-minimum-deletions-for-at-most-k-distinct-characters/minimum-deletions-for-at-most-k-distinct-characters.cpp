class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        // Har character ki frequency count karo.
        for (char ch : s) {
            freq[ch]++;
        }

        int distinctCount = freq.size();

        // Distinct characters pehle se k ya usse kam hain.
        if (distinctCount <= k) {
            return 0;
        }

        // Min-heap: sabse chhoti frequency top par hogi.
        priority_queue<int, vector<int>, greater<int>> minHeap;

        // Hashmap ki har frequency ko heap mein daalo.
        for (auto& entry : freq) {
            minHeap.push(entry.second);
        }

        int deletions = 0;
        int charactersToRemove = distinctCount - k;

        // Jitne extra distinct characters hain,
        // unki poori frequency delete karni hogi.
        for (int i = 0; i < charactersToRemove; i++) {
            deletions += minHeap.top();
            minHeap.pop();
        }

        return deletions;
    }
};
