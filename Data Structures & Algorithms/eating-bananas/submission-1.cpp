class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int maxi = INT_MIN;
        for(int i=0; i<n; i++)
        {
            if(piles[i] > maxi) maxi = piles[i];
        }

        int l, r;
        l = 1;
        r = maxi;
        int lowPos = INT_MAX;

        while(l<=r)
        {
            int curr = (l+r)/2;
            int total = 0;
            for(int i=0; i<n; i++)
            {
                total = total + ceil((double)(piles[i])/curr);
            }
            //cout<<"total "<<total<<" curr "<<curr<<endl;
            if(total <=h && total > 0)
            {
                if(curr < lowPos) lowPos = curr;
                r = curr-1;
            }
            else{
                l = curr + 1;
            }
        }

        return lowPos;
    }
};
