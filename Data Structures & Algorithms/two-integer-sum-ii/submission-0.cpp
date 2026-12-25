class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = numbers.size() - 1;

        while (l < r) {
            int temp_sum = numbers[l] + numbers[r];

            if (temp_sum == target)
                break;

            if (temp_sum < target) 
                ++l;
            else
                --r;
        }
        vector<int> result {l + 1, r + 1};
        return result;
    }
};