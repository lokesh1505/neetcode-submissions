class TimeMap {
public:
    map<string,vector<pair<int,string>>> mp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        int l = 0;
        int r = mp[key].size()-1;
        string pot = "";
        while(l<=r)
        {
            int mid = (l+r)/2;
            if(mp[key][mid].first == timestamp)
            {
                return mp[key][mid].second;
            }
            else if(mp[key][mid].first < timestamp)
            {
                pot = mp[key][mid].second;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }

        return pot;
    }
};
