class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        long long pro=1,right=1;
        for(int i=0;i<nums.size();i++)
        {

            ans.push_back(pro);
             pro=pro*nums[i];
        }
        for(int i=nums.size()-1;i>=0;i--)
        {
            ans[i]=ans[i]*right;
            right=right*nums[i];
        }
        return ans;

        
    }
};