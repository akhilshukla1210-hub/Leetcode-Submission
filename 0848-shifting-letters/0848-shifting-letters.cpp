class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();
        vector<long long>x(n);
        long long sum = shifts[n-1];
        x[n-1]=sum;
        for(int i=n-2; i>=0; i--)
        {
            x[i]= sum + shifts[i];
            sum = x[i];
        }
        for(int i=0; i<n; i++)
        {
            s[i] = (s[i]-'a' + x[i])%26 + 'a';    
        }
        return s;
    }
};