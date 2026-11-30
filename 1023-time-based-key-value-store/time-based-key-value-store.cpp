class TimeMap {
public:
    unordered_map<string,map<int,string>>mp;
    TimeMap() {
        mp.clear();
    }
    
    void set(string key, string value, int timestamp) {
        mp[key][timestamp]=value;
    }
    
    string get(string key, int timestamp) {
        auto p= mp[key].lower_bound(timestamp);
        if(p!=mp[key].end()&&((p->first)==timestamp))
                return mp[key][timestamp];
        if(p!=mp[key].begin())
        p--;
        else 
        return "";
        if(timestamp>=p->first)
        return mp[key][p->first];
        return "";
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */