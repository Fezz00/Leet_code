#include <iostream>
#include <string>
#include <unordered_map>

class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        std::unordered_map<char, int> hash;
        std::unordered_map<char, int> control;
        for(auto c : s){
            hash[c]++;
        }
        for(auto c : t){
            control[c]++;
        }
        if(hash.size() != control.size())
            return false;
        for(auto c : s){
            if(hash[c] != control[c])
                return false;
        }
        return true;
    }
};

int main() {
    Solution solution;
    std::string s = "anagram";
    std::string t = "nagaram";
    bool result = solution.isAnagram(s, t);
    std::cout << (result ? "True" : "False") << std::endl; // Output: True
    return 0;
}