class Solution {
public:
    bool isPalindrome(string s) {
        erase_if(s, [](unsigned char c) { return !isalnum(c); });
        int left = 0;
        int right = (int)s.size() - 1;

        while (left < right) {
            if (toupper(s[left]) != toupper(s[right]))
                return false;
            left++;
            right--;
        }
        return true;
    }
};
