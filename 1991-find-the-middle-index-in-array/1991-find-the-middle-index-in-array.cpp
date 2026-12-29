class Solution {
public:
    int findMiddleIndex(vector<int>& nums) 
    {
        int n= nums.size();
        vector<int>ans(n);
        ans[0]=nums[0];
        for(int i=1; i<n;i++)
        {
            ans[i] = nums[i] + ans[i-1];
        }
        long long tsum =ans[n-1];
        for(int i=0; i<n; i++)
        {
            long long left = 0;
            if(i>0)
            {
                left = ans[i-1];
            }
            long long right = tsum - ans[i];
            if(left == right)
            {
                return i;
            }
        } 
        return -1;
    }
};