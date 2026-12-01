class Solution {
public:
    int maxArea(vector<int>& heights) {
        int m = 0;
        int l = 0;
        int r = heights.size() - 1;

        while(l < r){
            int area = min(heights[l], heights[r]) * (r-l);
            m = max(m, area);

            if(heights[l] <= heights[r]){
                l++;
            } else {
                r--;
            }
        }
        return m;
    }
};
