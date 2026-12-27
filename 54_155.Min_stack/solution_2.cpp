#include<iostream>
#include<stack>
#include<vector>

class MinStack {
public:
    std::vector<int> vec;
    std::vector<int> mins;

    MinStack() {
    }
    
    void push(int value) {
        vec.push_back(value);
        if (mins.empty())
            mins.push_back(value);
        else
            mins.push_back(std::min(value, mins.back()));
    }
    
    void pop() {
        vec.pop_back();
        mins.pop_back();
    }
    
    int top() {
        return vec[(int)vec.size()-1];
    }
    
    int getMin() {
        return mins[(int)mins.size()-1];
    }
};

int main() {
    MinStack* obj = new MinStack();
    obj->push(-2);
    obj->push(0);
    obj->push(-3);
    std::cout << obj->getMin() << std::endl; // return -3
    obj->pop();
    std::cout << obj->top() << std::endl;    // return 0
    std::cout << obj->getMin() << std::endl; // return -2
}