class MyHashSet {
public:

    int size = 1000;
    vector<vector<int>>buckets;

    MyHashSet() {
        buckets.resize(size);
    }

    int hash(int key){
        return key % size;
    }
    
    void add(int key) {
        int indx = hash(key);
        if(!contains(key)){
            buckets[indx].push_back(key);
        }
    }
    
    void remove(int key) {
        int indx = hash(key);
        auto& bucket = buckets[indx];
        for(int i = 0; i < bucket.size(); i++){
            if(bucket[i] == key){
                bucket.erase(bucket.begin() + i);
                return;
            }
        }
    }
    
    bool contains(int key) {
        int indx = hash(key);
        for(int val : buckets[indx]){
            if(val == key) return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */