#include<iostream>
#include<stack>

class Solution {
public:
    bool isValid(std::string s) {
        int size = s.length();
        if((size%2) != 0){
            return false;
        }
        std::stack<char> stapel;
        for(auto& c : s){
            if(c == '(' || c == '[' || c == '{')
                stapel.push(c);
            else{
                if(stapel.empty())
                    return false;
                if(c == ')' && stapel.top() != '(') return false;
                if(c == ']' && stapel.top() != '[') return false;
                if(c == '}' && stapel.top() != '{') return false;
                stapel.pop();
            }
        }
        return stapel.empty();
    }
};

int main(){
    Solution solution;
    std::string input = "{[()]}";
    bool result = solution.isValid(input);
    std::cout << "Is the string \"" << input << "\" valid? " << (result ? "Yes" : "No") << std::endl;
    return 0;
}