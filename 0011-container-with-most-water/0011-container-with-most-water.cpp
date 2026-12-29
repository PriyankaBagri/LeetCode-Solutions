class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0,right=height.size()-1,max_height=0;
        while(left<right)
        {
            int area=min(height[left],height[right])*(right-left);
            max_height=max(max_height,area);
              if(height[left]<height[right])
            left++;
            else
            right--;
        }
        return max_height;
    }
};