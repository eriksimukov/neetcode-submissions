class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        // initialize result (keeps longest streak) and current streak
        int result = 0, cur_max = 0;

        // loop through vector
        for (int num : nums) {
            // if element is 1, increment current streak and 
            // save in result if its bigger than longest overall
            if (num == 1) {
                cur_max++;
                result = max(result, cur_max);
            } else                  // clear cur_max if streak over
                cur_max = 0;
        }
        return result;
    }
};