#include<iostream>
#include<stack>
#include<vector>
#include<string>

class Solution {
public:
    int evalRPN(std::vector<std::string>& tokens) {
        std::stack<int> stapel;
        int result = 0;
        int right = 0;
        for(auto& i : tokens){
            switch(i.size() == 1 ? i[0] : '0'){
                case '+':
                    right = stapel.top(); stapel.pop();
                    result = stapel.top(); stapel.pop();
                    result += right;
                    stapel.push(result);
                    break;
                case '-':
                    right = stapel.top(); stapel.pop();
                    result = stapel.top(); stapel.pop();
                    result -= right;
                    stapel.push(result);
                    break;
                case '*':
                    right = stapel.top(); stapel.pop();
                    result = stapel.top(); stapel.pop();
                    result *= right;
                    stapel.push(result);
                    break;
                case '/':
                    right = stapel.top(); stapel.pop();
                    result = stapel.top(); stapel.pop();
                    result /= right;
                    stapel.push(result);
                    break;
                default:
                    stapel.push(stoi(i));
            }
        }
        return stapel.top();
    }
};

int main(){
    Solution s;
    std::vector<std::string> tokens = {"2","1","+","3","*"};
    std::cout << s.evalRPN(tokens) << std::endl; // Output: 9
    return 0;
}