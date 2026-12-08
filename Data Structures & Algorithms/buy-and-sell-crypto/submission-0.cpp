class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy, sell, maxProf;
        buy = sell = prices[0];
        maxProf = 0;

        for(int i=1; i<prices.size();i++)
        {
            sell = prices[i];
            if(sell < buy){
                buy = sell;
                continue;
            }

            maxProf = max(maxProf, (sell - buy));
        }

        return maxProf;
    }
};
