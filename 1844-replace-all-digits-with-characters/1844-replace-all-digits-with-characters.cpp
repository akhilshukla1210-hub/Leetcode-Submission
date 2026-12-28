class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i=1; i<n; i=i+2)
        {
            s[i] = (int(s[i]) + int(s[i-1]))-'0';
        }
        return s;
    }
};