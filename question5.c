class StringArray {
private:
    char** data;
    size_t arraySize;
    void clearIndex(size_t index) {
        if (data[index] != nullptr) {
            delete[] data[index];
            data[index] = nullptr;
        }
    }public;
    StringArray(int size) {
        if (size < 0) size = 0;
        arraySize = static_cast<size_t>(size);
        data = new char*[arraySize];
        for (size_t i = 0; i < arraySize; ++i) {
            data[i] = new char[1];
            data[i][0] = '\0';
        }
    }
    ~StringArray() {
        for (size_t i = 0; i < arraySize; ++i) {
            delete[] data[i]; 
        }
        delete[] data;
    }
    void setString(size_t index, const char* str) {
        if (index >= arraySize) {
        std::cerr << "Error: Index out of bounds." << std::endl;
        return;
        }
        if (str == nullptr) {
        clearIndex(index);
        data[index] = new char[1];
        data[index][0] = '\0';
        return;
        }
        clearIndex(index);
        data[index] = new char[std::strlen(str) + 1];
        std::strcpy(data[index], str);
    }
    const char* getString(size_t index) const {
        if (index >= arraySize) {
            std::cerr << "Error: Index out of bounds." << std::endl;
            return nullptr;
        }
        return data[index];
    }
    StringArray(const StringArray&) = delete;
    StringArray& operator=(const StringArray&) = delete;
};

How the destructor ensures no memory leaks
Memory leaks occur when we lose the pointer to heap-allocated memory without calling delete. In this class, we have a nested allocation:
1.	An array of pointers (char**).
2.	Each pointer points to a character array (char*).
The destructor uses a for loop to visit every index of the array and call delete[] on each individual string. Only after all the "children" strings are freed does it call delete[] on the "parent" data array. This "bottom-up" deletion ensures every byte allocated with new is accounted for.
Handling nullptr in setString
If a user passes nullptr, standard C-functions like strlen or strcpy would cause a segmentation fault (crash).
•	My Approach: I added a check if (str == nullptr).
•	The Result: If a nullptr is passed, the code clears the existing string at that index and resets it to an "empty string" (""). This maintains the class invariant that every index always points to a valid C-string, preventing the program from crashing later during getString.
The "Shallow Copy" Issue
If you write StringArray a = b; without a custom copy constructor, C++ performs a shallow copy. This means a.data and b.data will both point to the exact same memory address in the heap.


