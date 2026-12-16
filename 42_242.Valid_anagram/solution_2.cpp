#include <iostream>
#include <string>
#include <unordered_map>

class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if(s.size() != t.size())
            return false;
        std::unordered_map<char, int> hash;
        for(auto c : s){
            hash[c]++;
        }
        for(auto c : t){
            hash[c]--;
            if(hash[c] < 0)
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