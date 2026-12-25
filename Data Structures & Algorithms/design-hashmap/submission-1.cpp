class MyHashMap {
public:

    // using Separate Chaining / Buckets
    int size = 1000;
    vector<vector<pair<int, int>>> buckets;

    MyHashMap() {
        buckets.resize(size); // 0 <= key, value <= 10^6
    }
    
    int hash(int key){
        return key % size;
    }


    void put(int key, int value) {
        int indx = hash(key);

        auto& bucket = buckets[indx];

        for(auto& p : bucket){
            if(p.first == key){
                p.second = value;
                return;
            }
        }
        bucket.push_back({key, value});
    }
    
    int get(int key) {
        int indx = hash(key);

        for(auto& p : buckets[indx]){
            if(p.first == key){
                return p.second;
            }
        }
        return -1; // if(key not found)
    }
    
    void remove(int key) {
        int indx = hash(key);
        auto& bucket = buckets[indx];

        for(int i = 0; i < bucket.size(); i++){
            if(bucket[i].first == key){
                bucket.erase(bucket.begin() + i);
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */


 /* Approach 1:
    class MyHashMap {
public:
    // using simple array
    // using Separate Chaining / Buckets
    vector<int>mp;

    MyHashMap() {
        mp.resize(1000001, -1); // 0 <= key, value <= 10^6
    }
    
    void put(int key, int value) {
        mp[key] = value;
    }
    
    int get(int key) {
        return mp[key];
    }
    
    void remove(int key) {
        mp[key] = -1;
    }
};
 */