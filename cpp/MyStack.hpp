#ifndef MYSTACK_HPP
#define MYSTACK_HPP
#include "MyArray.hpp"

using namespace std;

class MyStack : public MyArray {
public:
    void push(const string& val);
    string pop();
    string peek() const;
    string toString() const override;
    string typeName() const override;
};
#endif
