class MyHashSet {

public:
    vector<int> arr;
    MyHashSet() {}

    void add(int key) {
        int n = arr.size();
        int f=0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == key) {
                f=1;
            }
        }
        if(f==0){
            arr.push_back(key);
        }
    }

    void remove(int key) {
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            if (arr[i] == key) {
                arr.erase(arr.begin() + i);
            } 
        }
    }

    bool contains(int key) {
        int n = arr.size();
        int f=0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == key) {
                f=1;
            }
        }
        if(f==0){
            return false;
        }
        else{
            return true;
        }
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */