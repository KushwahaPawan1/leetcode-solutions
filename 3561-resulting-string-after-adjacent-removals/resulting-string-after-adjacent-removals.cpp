class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        // Step 1: String ke har character ko traverse karo
        for(int i = 0; i < s.size(); i++) {
            char ch = s[i];

            // Step 2: Check karo stack empty toh nahi hai
            // Aur top aur current character adjacent hain ya nahi
            if(!st.empty() && 
               (abs(st.top() - ch) == 1 || abs(st.top() - ch) == 25)) {

                // Adjacent hain toh dono remove ho jayenge
                st.pop();
            }
            else {
                // Adjacent nahi hain toh current character push karo
                st.push(ch);
            }
        }

        string ans = "";

        // Step 3: Stack ke remaining elements ans mein daalo
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        // Step 4: Stack se elements reverse order mein milte hain
        // Isliye original order lane ke liye reverse karo
        reverse(ans.begin(), ans.end());

        return ans;
    }
};