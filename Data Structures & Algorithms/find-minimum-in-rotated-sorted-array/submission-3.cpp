class Solution {
public:
    int findMin(vector<int> &nums) {
        int high = nums.size()-1;
        int low = 0;
        int mid = low + (high - low)/2;
        while(low <= high)
        {
            if(nums[low] <= nums[high])
            {
                return nums[low];
            }
            if(nums[mid]-nums[low] < 0)     //minimum is in left
            {
                if(mid > 0 && nums[mid] < nums[mid-1])     //turning point
                {
                    return nums[mid];
                }
                high = mid - 1;
            }
            else                //minimum is on right
            {
                if(mid > 0 && nums[mid] < nums[mid-1])     //turning point
                {
                    return nums[mid];
                }
                low = mid+1;
            }
            mid = low + (high - low)/2;
        }
        return nums[mid];
    }
};
