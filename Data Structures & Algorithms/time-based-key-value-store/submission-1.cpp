class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> mp;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        int l = 0;
        int r = mp[key].size() - 1;
        auto& cur = mp[key];
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(cur[mid].first < timestamp){
                l = mid + 1;
            }
            else if(cur[mid].first > timestamp){
                r = mid - 1;
            }
            else
                return cur[mid].second;
        }
        if (r >= 0)
            return cur[r].second;
        else
            return "";
    }
};
