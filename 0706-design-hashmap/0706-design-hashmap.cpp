class MyHashMap {
public:
    vector<int>mp;
    MyHashMap() {
        mp.resize(1000001, -1);  // 0 <= key , value <= 10^6
    }
    
    void put(int key, int value) {
        mp[key] = value;
    }
    
    int get(int key) {
        return mp[key];
    }
    
    void remove(int key) {
        mp[key] = -1; //  -1 means no value to corresponding key
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */