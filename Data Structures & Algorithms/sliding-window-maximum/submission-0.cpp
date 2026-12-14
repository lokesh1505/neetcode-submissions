class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> monQ;
        vector<int> ans;
        int size = 0;
        for(int i=0; i<nums.size(); i++)
        {
            if(size == 0)
            {
                monQ.push_back(i);
                size++;
            }
            else{
                while(!monQ.empty() && nums[monQ.back()]<nums[i]) monQ.pop_back();
                monQ.push_back(i);
                if(monQ.front()<(i-k+1)) monQ.pop_front();
            }
            if(i+1<k) continue;

            ans.push_back(nums[monQ.front()]);
        }

        return ans;
    }
};
