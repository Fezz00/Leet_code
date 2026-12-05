#include<iostream>
#include<string>
#include<unordered_map>

class Solution {
public:
    std::string minWindow(std::string s, std::string t) {
        int size = s.length();
        std::unordered_map<char, int> hash;
        for(char ch : t)
            hash[ch]++;

        int missing = t.length();
        int l = 0;
        int bestStart = 0, bestLen = 0;
        bool flag = false;

        for(int r=0; r<size; r++){
            if(hash[s[r]] > 0)
                missing--;
            hash[s[r]]--;
            while(missing == 0){
                if(!flag || r - l + 1 < bestLen){
                    bestStart = l;
                    bestLen = r - l + 1;
                    flag = true;
                }
                hash[s[l]]++;
                if(hash[s[l]] > 0)
                    missing++;
                l++;
            }
        }
        if(!flag)
            return "";
        return s.substr(bestStart, bestLen);
    }
};

int main(){
    Solution s;
    std::cout << s.minWindow("ADOBECODEBANC", "ABC") << std::endl;  // BANC
    std::cout << s.minWindow("a", "a") << std::endl;                // a
    std::cout << s.minWindow("a", "aa") << std::endl;               // (empty)
    std::cout << s.minWindow("aa", "aa") << std::endl;              // aa
    std::cout << s.minWindow("bba", "ab") << std::endl;             // ba
}
