class Solution {
public:
    int search(vector<int>& nums, int target) {
        int high = nums.size()-1 , low = 0;

        while(low <= high)
        {
            int mid = low + (high - low)/2;

            if(nums[mid] == target)
            {
                return mid;
            }

            if(nums[mid] - nums[low] >= 0)   //finding side incliing target
            {
                if(nums[low] <= target && target < nums[mid])    //is mid target?
                {
                    high = mid -1;
                }
                else
                {
                    low = mid +1;
                }
            }
            else
            {
                if(nums[high] >= target && target > nums[mid])    //is mid target?
                {
                    low = mid +1;
                }
                else
                {
                    high = mid -1;
                }
            }
        }
        return -1;
    }
};
