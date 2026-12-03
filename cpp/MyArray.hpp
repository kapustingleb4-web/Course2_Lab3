#ifndef MYARRAY_HPP
#define MYARRAY_HPP
#include "Container.hpp"
#include <string>
#include <vector>

using namespace std;

class MyArray : public Container {
protected:
    string* data;
    int size;
    int capacity;
    void resize(int newCapacity);

public:
    MyArray();
    MyArray(const MyArray& other);
    MyArray& operator=(const MyArray& other);
    ~MyArray() override;

    void push_back(const string& val);
    void insert_at(int index, const string& val);
    void remove_at(int index);
    void update_at(int index, const string& val);
    string get(int index) const;
    int find(const string& val) const;
    int length() const;
    vector<string> getData() const;

    int getSize() const override;
    void clear() override;
    string toString() const override;
    string typeName() const override;
    void saveBinary(const string& filename) const override;
    void loadBinary(const string& filename) override;
    void saveText(const string& filename) const override;
    void loadText(const string& filename) override;
};
#endif
