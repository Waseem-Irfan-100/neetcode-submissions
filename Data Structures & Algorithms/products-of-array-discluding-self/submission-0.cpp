class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n);
        vector<int> prefix(n);
        vector<int> postfix(n);

        prefix[0] = nums[0];
        postfix[n-1] = nums[n-1];
        for(int i = 1 ; i < n ; i++)
        {
            prefix[i] = prefix[i-1] * nums[i];
        }

        for(int i = n-2 ; i >=0 ; i--)
        {
            postfix[i] = postfix[i+1] * nums[i];
        }

        for(int i = 0 ; i < n ; i++)
        {
            int left = (i==0) ? 1 : prefix[i - 1];
            int right = (i==n-1) ? 1 : postfix[i + 1];
            output[i] = left*right;
        }

        return output;
    }
};
