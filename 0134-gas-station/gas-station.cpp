class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
    int tank = 0, start = 0;

   
    for (int i = 0; i < n; i++) {
        tank += gas[i] - cost[i];
        if (tank < 0) {
            start = i + 1;
            tank = 0;
        }
    }
    if (start == n) return -1;

    
    for (int i = 0; i < start; i++) {
        tank += gas[i] - cost[i];
        if (tank < 0) return -1;
    }
    return start;
    }
};