#include<iostream>
#include<vector>

class Solution {
public:
    int canCompleteCircuit(std::vector<int>& gas, std::vector<int>& cost) {
        int n = gas.size();
        int counter = 0;
        int gas_tank = 0;
        int last = 0;
        for(int i=0; i<n; i += counter + 1){
            last = i;
            gas_tank = 0;
            counter = 0;
            while(counter < n){
                gas_tank = gas_tank + gas[last] - cost[last];
                if(gas_tank < 0) break;
                last = (last + 1) % n;
                counter++;
            }
            if(counter == n){
                return i;
            }
        }
        return -1;
    }
};

int main() {
    Solution solution;
    std::vector<int> gas = {1, 2, 3, 4, 5};
    std::vector<int> cost = {3, 4, 5, 1, 2};
    int result = solution.canCompleteCircuit(gas, cost);
    std::cout << "Starting gas station index: " << result << std::endl;
    return 0;
}