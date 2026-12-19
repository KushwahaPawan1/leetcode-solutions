
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";

        // Words array ke elements ko ek-ek karke concatenate karenge
        for(int i = 0; i < words.size(); i++) {

            // Current word ko ans string me add kar do
            ans += words[i];

            // Agar ans exactly s ke equal ho gaya,
            // iska matlab s, words array ka prefix hai
            if(ans == s) {
                return true;
            }

            // Agar ans ki length s se jyada ho gayi,
            // toh ab ans kabhi bhi s ke equal nahi ho sakta
            // Isliye directly false return kar do
            if(ans.size() > s.size()) {
                return false;
            }
        }

        // Agar saare words check karne ke baad bhi match nahi mila,
        // toh s, words array ka prefix nahi hai
        return false;
    }
};
