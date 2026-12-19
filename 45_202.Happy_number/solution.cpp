#include<iostream>
#include<vector>

class Solution {
public:
    bool isHappy(int n) {
        std::vector<int> vec;
        int result = 0;
        do{
            result = 0;
            while((n / 10) >= 1){
                vec.push_back((int)std::pow(n % 10, 2));
                n /= 10;
            }
            vec.push_back((int)std::pow(n, 2));
            for(size_t i=0; i<vec.size(); i++){
                result += vec[i];
            }
            n = result;
            vec.clear();
        }while((result / 10) >= 1);
        if(result == 1 || result == 7)
            return true;
        else
            return false;
    }
};

int main(){
    Solution s;
    int n = 19;
    std::cout << s.isHappy(n) << std::endl;
    return 0;
}