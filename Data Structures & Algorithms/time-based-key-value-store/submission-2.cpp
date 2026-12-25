class TimeMap {



private:

    unordered_map<string, vector<pair<int, string>>> timemap;
    
    string retrieve_val(vector<pair<int, string>>& vec, int target) {
        int l = 0, r = vec.size();

        while (l < r) {
            int mid = (r - l) / 2 + l;

            if (vec[mid].first < target) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }

        return (l - 1 >= 0) ? vec[l - 1].second : "";
    }
public:
    TimeMap() {
        // vector<pair<int, string>> timemap;
    }
    
    void set(string key, string value, int timestamp) {
        timemap[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if (!timemap.contains(key)) return "";

        vector<pair<int, string>>& pairs = timemap[key];

        return retrieve_val(pairs, timestamp + 1); // lower_bound(x + 1) - 1
        
    }
};
