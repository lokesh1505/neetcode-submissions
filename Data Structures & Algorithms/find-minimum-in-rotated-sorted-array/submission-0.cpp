class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int l = 0;
        int r = n-1;
        int mini = INT_MAX;
        while(l<=r)
        {
            int mid = (l+r)/2;

            if(nums[l] <= nums[mid])
            {
                if(nums[l]<mini) mini = nums[l];
                l = mid + 1;
            }
            else if(nums[mid] <= nums[r])
            {
                if(nums[mid] < mini ) mini = nums[mid];
                r = mid -1; 
            }
        }

        return mini;
    }
};
