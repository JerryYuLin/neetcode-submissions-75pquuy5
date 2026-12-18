class MyHashSet {
private:
    static const int bucket_size = 10007;
    vector<list<int>> buckets;

    int hash(int key) {
        return key%bucket_size;
    }
public:
    MyHashSet() {
        buckets = vector<list<int>>(bucket_size);
    }
    
    void add(int key) {
        int i = hash(key);

        for(const auto& n:buckets[i]){
            if(n == key)
                return;
        }

        buckets[i].push_back(key);
    }
    
    void remove(int key) {
        int i = hash(key);

        for(auto it = buckets[i].begin(); it != buckets[i].end(); it++) {
            if(*it == key){
                buckets[i].erase(it);
                return;
            }
        }
    }
    
    bool contains(int key) {
        int i = hash(key);

        for(const auto& n:buckets[i]){
            if(n == key)
                return true;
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