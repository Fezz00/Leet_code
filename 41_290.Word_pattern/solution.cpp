#include<iostream>
#include<string>
#include<unordered_map>
#include<vector>

class Solution {
public:
    std::vector<std::string> tokenizer(std::string s){
        std::vector<std::string> vec;
        std::string temp = "";
        for(size_t i=0; i<s.length(); i++){
            if(s[i] == ' '){
                vec.push_back(temp);
                temp = "";
                continue;
            }
            temp += s[i];
        }
        vec.push_back(temp);
        return vec;
    }
    bool wordPattern(std::string pattern, std::string s) {
        int index = 0;
        std::vector<std::string> t = tokenizer(s);
        if (t.size() != pattern.size()) return false;
        std::unordered_map<char, std::string> hash;
        std::unordered_map<std::string, char> reverse;
        for(auto c : pattern){
            if(hash.count(c) && hash[c] != t[index])
                return false;
            if(reverse.count(t[index]) && reverse[t[index]] != c)
                return false;
            hash[c] = t[index];
            reverse[t[index]] = c;
            index++;
        }
        return true;
    }
};

int main(){
    Solution s;
    std::string pattern = "abba";
    std::string str = "dog cat cat dog";
    std::cout << s.wordPattern(pattern, str) << std::endl;
    return 0;
}