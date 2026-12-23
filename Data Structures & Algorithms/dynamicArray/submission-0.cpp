class DynamicArray {
private:
    int capacity;
    int size;
    int* arr;
public:
    DynamicArray(int capacity) : capacity(capacity), size(0) { arr = new int[capacity]; }

    ~DynamicArray() { delete[] arr; }

    DynamicArray(const DynamicArray&) =delete;

    DynamicArray& operator=(const DynamicArray&) =delete;



    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (size == capacity)
            resize();

        arr[size] = n;
        size++;
    }

    int popback() {
        size--;
        return arr[size];
    }

    void resize() {
        capacity *= 2;
        int* newArr = new int[capacity];
        for (int i{}; i < size; ++i)
            newArr[i] = arr[i];

        delete[] arr;
        arr = newArr;
    }

    int getSize() {
        return size;
    }

    int getCapacity() {
        return capacity;
    }
};
