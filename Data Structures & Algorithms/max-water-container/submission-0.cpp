class Solution {
public:
    int maxArea(vector<int>& heights) {
        int* left = &heights[0];
        int* right = &heights[heights.size() - 1];
        int cur_max_area = (right - left) * min(*left, *right);

        while (left != right) {
            if (*left <= *right) {
                left++;
                int temp_area = (right - left) * min(*left, *right);
                if (temp_area > cur_max_area)
                    cur_max_area = temp_area;
            } else if (*right < *left) { 
                right--;
                int temp_area = (right - left) * min(*left, *right);
                if (temp_area > cur_max_area)
                    cur_max_area = temp_area;
            }
        }
        return cur_max_area;
    }
};
