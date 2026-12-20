/*
 * @lc app=leetcode id=125 lang=cpp
 * @lcpr version=30404
 *
 * [125] Valid Palindrome
 */

// @lc code=start
class Solution {
public:
    bool isPalindrome(string s) {
       int l = 0;
       int r = s.size() - 1;
       for(; l < r;){
        if(!isalnum(s[l])){
            l++;
        }
        else if(!isalnum(s[r])){
            r--;
        }
        else if(tolower(s[l]) != tolower(s[r])){
            return false;
        } else {
            l++;
            r--;
        }
       }return true; 
        
    }        
};
// @lc code=end



/*
// @lcpr case=start
// "A man, a plan, a canal: Panama"\n
// @lcpr case=end

// @lcpr case=start
// "race a car"\n
// @lcpr case=end

// @lcpr case=start
// " "\n
// @lcpr case=end

 */

