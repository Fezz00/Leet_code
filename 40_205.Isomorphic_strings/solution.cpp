#include<iostream>
#include<unordered_map>

class Solution {
public:
    bool isIsomorphic(std::string s, std::string t) {
        int index = 0;
        std::unordered_map<char, char> hash;     // s -> t
        std::unordered_map<char, char> reverse;  // t -> s
        for(auto c : s){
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
    std::string str1 = "aaeaa";
    std::string str2 = "uuxyy";
    std::cout << s.isIsomorphic(str1, str2) << std::endl;
    return 0;
}