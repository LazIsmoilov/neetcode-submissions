class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> store;

public:
    TimeMap() {
        
    }

    
    void set(string key, string value, int timestamp) {
        store[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if (!store.contains(key)) return "";

        const vector<pair<int, string>>& history = store[key];

        int left = 0;
        int right = (int)history.size() - 1;
        string answer = "";

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (history[mid].first <= timestamp) {
                answer = history[mid].second;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return answer;
    }
};
