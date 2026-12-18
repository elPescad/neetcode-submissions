class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> mp;
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        int l = 0;
        int r = mp[key].size();

        string potential = "";

        while(l < r) {
            int m = l+(r-l)/2;
            auto& [time, str] = mp[key][m];

            if(time == timestamp) {
                return str;
            } else if(time < timestamp) {
                potential = str;
                l = m+1;
            } else {
                r = m;
            }
        }

        return potential;
    }
};
