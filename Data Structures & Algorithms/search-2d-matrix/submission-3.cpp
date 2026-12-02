class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();

        if (rows == 0)
        {
            return false;
        }

        int cols = matrix[0].size();
        int low = 0;
        int high = rows *cols -1;
        int mid;
        
        while (low <= high)
        {
            int mid = low + (high - low)/2;
            int value = matrix[mid/cols][mid%cols];

            if (target == value)
            {
                return true;
            }
            else if(target < value)
            {
                high = mid -1;
            }
            else
            {
                low = mid + 1;
            }

        }
        return false;
    }
};
