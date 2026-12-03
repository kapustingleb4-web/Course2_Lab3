#ifndef FORWARDLIST_HPP
#define FORWARDLIST_HPP
#include "Container.hpp"
#include <string>
#include <vector>

using namespace std;

class ForwardList : public Container {
private:
    struct Node {
        string data;
        Node* next;
        Node(const string& val, Node* n = nullptr) : data(val), next(n) {}
    };
    Node* head;
    Node* tail;
    int size;

    Node* findNode(const string& val) const;

public:
    ForwardList();
    ForwardList(const ForwardList& other);
    ForwardList& operator=(const ForwardList& other);
    ~ForwardList() override;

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
