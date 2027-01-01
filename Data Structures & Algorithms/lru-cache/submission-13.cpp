class LRUCache {
    int cap;
    list<pair<int, int>> lru;
    unordered_map<int, list<pair<int, int>>:: iterator> mp;
public:
    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(mp.contains(key)){
            int val = (*mp[key]).second;
            removeNode(key);
            addNode(key, val);
            return val;
        }
        return -1;
    }
    
    void put(int key, int val) {
        if(mp.contains(key)){
            removeNode(key);
            addNode(key, val);
            return;
        }else{
            if(mp.size() == cap){
                int oldkey = (*lru.begin()).first;
                removeNode(oldkey);
            }
            addNode(key,val);
            return;
        }


    }

    // remove node helper
    void removeNode(int key){
        auto it = mp[key];
        lru.erase(it);
        mp.erase(key);

    }

    // add node helper
    void addNode(int key, int val){
        lru.push_back({key, val});
        auto it = prev(lru.end());
        mp[key] = it;
        return;
    }
};
