class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int i = 0 , j = n-1;
        int max_prod = 0 , prod;
        while(i<j)
        {
            prod = (j-i)*min(heights[i], heights[j]);
            if(heights[i] < heights[j])
            {
                i++;
            }
            else
            {
                j--;
            }
            max_prod = max(max_prod , prod);
        }
        return max_prod;
    }
};
