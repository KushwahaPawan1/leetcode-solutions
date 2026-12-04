class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int i=0;
        int hi=n-i-1;
        while(i<=hi){
            if(s[i]==s[n-i-1]) return i;
            hi--;
            i++;
        }
        return -1;
    }
};