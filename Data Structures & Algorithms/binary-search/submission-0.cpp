class Solution {
public:
    int search(vector<int>& nums, int target) {
        return binarySearch(0, nums.size() - 1, nums, target);
    }

    int binarySearch(int left, int right, vector<int>& nums, int target) {
        if (left > right)
            return -1;

        int mid = left + (right - left) / 2;

        if (nums[mid] == target) return mid;

        return ((nums[mid] < target) ? 
                binarySearch(mid + 1, right, nums, target) :
                binarySearch(left, mid - 1, nums, target));
    }
};
