class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> um;
    TimeMap() {
        
    }

    int binarySearch(vector<pair<int, string>> &nums, int tgt) {
        int low = 0, high = nums.size()-1, mid;
        while(low <= high) {
            mid = low + (high - low)/2;
            if(tgt == nums[mid].first) {
                return mid;
            }
            else if(tgt > nums[mid].first) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return low-1;
    }
    
    void set(string key, string value, int timestamp) {
        um[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto &ns = um[key];
        int val = binarySearch(ns, timestamp);
        if(val == -1) {
            return "";
        }
        else {
            return ns[val].second;
        }
    }
};
