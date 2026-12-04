#include<iostream>
#include<string>
#include<vector>
#include<unordered_map>

class Solution {
public:
    std::vector<int> findSubstring(std::string s, std::vector<std::string>& words) {
        std::vector<int> result;
        int size = s.length();
        int k = words[0].length();
        int m = words.size();
        if (size < k * m) return result;

        std::unordered_map<std::string, int> need;
        for (const std::string& w : words) need[w]++;
        for (int offset = 0; offset < k; offset++) {
            std::unordered_map<std::string, int> window;
            int left = 0 + offset;
            int count = 0;

            for (int j = offset; j + k <= size; j += k) {
                std::string w = s.substr(j, k);
                if (need.count(w) == 0) {
                    window.clear();
                    count = 0;
                    left = j + k;
                    continue;
                }
                window[w]++;
                count++;
                while (window[w] > need[w]) {
                    std::string first = s.substr(left, k);
                    window[first]--;
                    count--;
                    left += k;
                }
                if (count == m) {
                    result.push_back(left);
                    std::string first = s.substr(left, k);
                    window[first]--;
                    count--;
                    left += k;
                }
            }
        }
        return result;
    }
};

void print(const std::vector<int>& v) {
    std::cout << "[";
    for (size_t i = 0; i < v.size(); i++) std::cout << v[i] << (i + 1 < v.size() ? "," : "");
    std::cout << "]" << std::endl;
}

int main(){
    Solution s;

    std::vector<std::string> w1 = {"foo","bar"};
    print(s.findSubstring("barfoothefoobarman", w1));

    std::vector<std::string> w2 = {"word","good","best","word"};
    print(s.findSubstring("wordgoodgoodgoodbestword", w2));

    std::vector<std::string> w3 = {"bar","foo","the"};
    print(s.findSubstring("barfoofoobarthefoobarman", w3));

    std::vector<std::string> w4 = {"word","good","best","good"};
    print(s.findSubstring("wordgoodgoodgoodbestword", w4));

    return 0;
}
