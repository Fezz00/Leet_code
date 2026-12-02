#include<iostream>
#include<string>

class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        std::string temp = "";
        int result = 0;
        int size = s.length();
        if(size == 0){
            return 0;
        }
        else if(size == 1){
            return 1;
        }
        else{
            for(size_t i=0; i<size; i++){
                if(temp.find(s[i]) != std::string::npos){
                    if((int)temp.length() > result){
                        result = (int)temp.length();
                    }
                    int pos = temp.find(s[i]);
                    temp = func(pos, temp);
                    temp += s[i];
                }
                else
                    temp += s[i];
            }
        }
        if((int)temp.length() > result){
            result = (int)temp.length();
        }
        return result;
    }
    std::string func(int pos, std::string s){
        std::string b;
        if (pos != std::string::npos) {
            b = s.substr(pos + 1);
        }
        return b;
    }
};

int main(){
    Solution s;
    std::string str = "abcabcbb";
    int result = s.lengthOfLongestSubstring(str);
    std::cout << result << std::endl;
    return 0;
}