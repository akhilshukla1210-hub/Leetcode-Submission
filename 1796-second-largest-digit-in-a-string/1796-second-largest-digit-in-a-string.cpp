class Solution {
public:
    int secondHighest(string s) {
        int fl = -1;
        int sl = -1;
        int n = s.length();
        for(int i=0; i<n; i++)
        {
            int d = s[i]-'0';
            if(isdigit(s[i]) && d>fl)
            {
                sl = fl;
                fl = d;
            }
            else if(isdigit(s[i]) && d<fl && d>sl)
            {
                sl = d;
            }
        }
        return sl;
    }
};