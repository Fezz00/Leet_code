#include<iostream>
#include<string>
#include<unordered_map>

class Solution {
public:
    bool canConstruct(std::string ransomNote, std::string magazine) {
        std::unordered_map<char, int> hash;
        for (char c : ransomNote) {
            hash[c]++;
        }
        for(char c : magazine){
            if(hash.count(c)){
                hash[c]--;
            }
        }
        for(size_t i=0; i<hash.size(); i++){
            if(hash[i] > 0)
                return false;
        }
        return true;
    }
};

int main() {
    Solution solution;
    std::string ransomNote = "aa";
    std::string magazine = "aab";
    bool result = solution.canConstruct(ransomNote, magazine);
    std::cout << (result ? "true" : "false") << std::endl;
    return 0;
}