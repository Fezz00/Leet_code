#include<iostream>
#include<string>
#include<stack>

class Solution {
public:
    std::string inf_to_postf(const std::string& s){
        std::stack<char> op;
        std::string result = "";
        char prev = '(';
        for(int i = 0; i < (int)s.size(); i++){
            char c = s[i];
            switch(c){
                case ' ':
                    break;
                case '(':
                    op.push(c);
                    break;
                case ')':
                    while(op.top() != '('){
                        result += op.top(); op.pop();
                    }
                    op.pop();
                    break;
                case '+':
                case '-':
                    if(prev == '(') result += "0 ";
                    while(!op.empty() && op.top() != '('){
                        result += op.top(); op.pop();
                    }
                    op.push(c);
                    break;
                default:
                    result += c;
                    if(i + 1 == (int)s.size() || !isdigit(s[i + 1]))
                        result += ' ';
                    break;
            }
            if(c != ' ') prev = c;
        }
        while(!op.empty()){
            result += op.top(); op.pop();
        }
        return result;
    }

    int calculate(std::string s) {
        std::stack<long long> stapel;
        std::string postfix = inf_to_postf(s);
        long long right = 0;
        long long result = 0;
        long long num = 0;
        for(auto& c : postfix){
            switch(c){
                case '+':
                    right = stapel.top(); stapel.pop();
                    result = stapel.top(); stapel.pop();
                    stapel.push(result + right);
                    break;
                case '-':
                    right = stapel.top(); stapel.pop();
                    result = stapel.top(); stapel.pop();
                    stapel.push(result - right);
                    break;
                case ' ':
                    stapel.push(num);
                    num = 0;
                    break;
                default:
                    num = num * 10 + (c - '0');
                    break;
            }
        }
        return (int)stapel.top();
    }
};

int main(){
    Solution s;
    std::string input = "(1+(4+5+2)-3)+(6+8)";
    std::cout << s.calculate(input) << std::endl;
    return 0;
}