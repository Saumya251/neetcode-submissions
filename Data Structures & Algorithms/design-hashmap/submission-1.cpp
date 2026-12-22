class MyHashMap {
public:
    vector<int> arr;
    vector<bool> num;

    MyHashMap() {}
    void put(int key, int value) {
        int n = arr.size();
        if (n > key) {
            arr[key] = value;
            num[key] = true;
        } else {
            arr.resize(key + 1);
            num.resize(key + 1);
            arr[key] = value;
            num[key] = true;
        }
    }
    int get(int key) {
        int n = arr.size();
        if (n > key) {
            if (num[key] == true) {
                return arr[key];
            }
        }
        return -1;
    }

    void remove(int key) {
        int n = arr.size();
        if (key < n) {
            if (num[key] == true) {
                arr[key] = -1;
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