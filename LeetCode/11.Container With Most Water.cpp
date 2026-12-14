/*
 * @lc app=leetcode id=11 lang=cpp
 * @lcpr version=30404
 *
 * [11] Container With Most Water
 */

// @lc code=start
class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int max_area = 0;

        for(;l < r;){
            int w = r -l;
            int h = min(height[l] , height[r]);
            int a = w * h;
            max_area = max(max_area,a);

            if (height[l] < height[r]){
                l++;
            } else{
                r--;
            }
        } return max_area;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,8,6,2,5,4,8,3,7]\n
// @lcpr case=end

// @lcpr case=start
// [1,1]\n
// @lcpr case=end

 */

