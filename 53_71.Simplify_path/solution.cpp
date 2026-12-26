#include<iostream>
#include<string>
#include<vector>

class Solution {
public:
    std::string simplifyPath(std::string path) {
        std::stack<std::string> stapel;
        std::string name;
        path += '/';

        for(auto& c : path){
            if(c != '/'){
                name += c;
                continue;
            }
            if(name == ".."){
                if(!stapel.empty()) stapel.pop();
            }
            else if(name != "" && name != "."){
                stapel.push(name);
            }
            name = "";
        }

        std::string result;
        while(!stapel.empty()){
            result = "/" + stapel.top() + result;
            stapel.pop();
        }
        return result.empty() ? "/" : result;
    }
};

int main(){
    Solution solution;
    std::string input = "/a/./b/../../c/";
    std::string result = solution.simplifyPath(input);
    std::cout << "Simplified path for \"" << input << "\" is: " << result << std::endl;
    return 0;
}