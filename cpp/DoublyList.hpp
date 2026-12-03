#ifndef DOUBLYLIST_HPP
#define DOUBLYLIST_HPP
#include "Container.hpp"
#include <string>
#include <vector>

using namespace std;

class DoublyList : public Container {
private:
    struct Node {
        string data;
        Node* prev;
        Node* next;
        Node(const string& val) : data(val), prev(nullptr), next(nullptr) {}
    };
    Node* head;
    Node* tail;
    int size;

    Node* findNode(const string& val) const;
    void unlink(Node* n);

public:
    DoublyList();
    DoublyList(const DoublyList& other);
    DoublyList& operator=(const DoublyList& other);
    ~DoublyList() override;

    void push_front(const string& val);
    void push_back(const string& val);
    bool insert_before(const string& target, const string& val);
    bool insert_after(const string& target, const string& val);
    void pop_front();
    void pop_back();
    bool remove_by_value(const string& val);
    bool remove_before(const string& target);
    bool remove_after(const string& target);
    int find(const string& val) const;
    string get(int index) const;
    vector<string> getData() const;
    string toReverseString() const;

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
