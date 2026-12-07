class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int l = 0, r = heights.size() - 1;

        while (l < r) {
            int area = (r - l) * min(heights[l], heights[r]);
            if (area > maxArea) maxArea = area;

            if (heights[l] < heights[r]) l++;
            else r--;
        }

        return maxArea;
    }
};
