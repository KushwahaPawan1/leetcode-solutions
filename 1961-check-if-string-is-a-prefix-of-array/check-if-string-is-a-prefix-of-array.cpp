
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0; // s string ka pointer
        int j = 0; // words array ka pointer

        // Words array ke har word ko check karenge
        for(int k = 0; k < words.size(); k++) {

            // Current word ke har character ko check karenge
            for(int l = 0; l < words[k].size(); l++) {

                // Agar s ke saare characters match ho chuke hain
                // lekin words me abhi bhi characters bache hain
                if(i >= s.size()) {
                    return false;
                }

                // Dono strings ke current characters compare karo
                if(s[i] != words[k][l]) {
                    return false;
                }

                // Match hone par s ka pointer aage badhao
                i++;
            }

            // Agar s ke saare characters match ho gaye
            // toh check karo ki current word ke baad hi match complete hua
            if(i == s.size()) {
                return true;
            }
        }

        // Agar words khatam ho gaye aur s complete nahi hui
        return false;
    }
};
