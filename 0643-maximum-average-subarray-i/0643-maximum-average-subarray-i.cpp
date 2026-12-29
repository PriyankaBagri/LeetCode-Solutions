class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left=0,right=nums.size()-1;
       int  max_sum=0;
        for(int i=0;i<k;i++)
        max_sum=max_sum+nums[i];
         int sum=max_sum;
        for(int i = k; i < nums.size(); i++)
            {
    max_sum = max_sum - nums[i-k] + nums[i];
    sum = max(sum, max_sum);
}
        return (double)sum/k;
    }
};