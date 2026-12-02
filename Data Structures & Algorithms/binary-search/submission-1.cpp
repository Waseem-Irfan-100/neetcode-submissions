class Solution {
public:
    int search(vector<int>& nums, int target) {
        int high =nums.size()-1;
        int mid = high / 2;
        int low = 0;

        while (low <= high)
        {
            if (target == nums[mid])
            {
                return mid;
            }
            else if (target > nums[mid])
            {
                low = mid+1;
            }
            else
            {
                high = mid-1;
            }
            mid = low + (high - low)/2;
        }

        return -1;
    }
};
