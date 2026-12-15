#include<bits/stdc++.h>
#include<functional>
class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> dist(n);

        for(int i=0; i<position.size(); i++)
        {
            dist[i].first = position[i];
            dist[i].second = speed[i];
        }
        sort(dist.begin(), dist.end(), greater<pair<int,int>>());
        int fleets = 1;
        double prevTime = (double)(target - dist[0].first)/dist[0].second;
        for(int i=1; i<n; i++)
        {
            double time = (double)(target - dist[i].first)/dist[i].second;
            if(time > prevTime)
            {
                fleets++;
                prevTime = time;
            }
        }
        return fleets;
    }
};
