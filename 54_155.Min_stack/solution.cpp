#include<iostream>
#include<stack>
#include<vector>

class Node {
public:
    int val = 0;
    Node* next = nullptr;
};

class MinStack {
public:
    Node* head = nullptr;
    std::vector<int> mins;

    MinStack() {
    }

    void push(int value) {
        Node* node = new Node();
        node->val = value;

        if(head == nullptr){
            head = node;
            mins.push_back(value);
        }
        else{
            node->next = head;
            head = node;
            mins.push_back(std::min(value, mins.back()));
        }
    }
    
    void pop() {
        Node* temp = head;
        head = head->next;
        delete(temp);
        mins.pop_back();
    }
    
    int top() {
        return head->val;
    }
    
    int getMin() {
        return (int)mins.back();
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