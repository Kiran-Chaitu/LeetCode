class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tot = 0 , tank = 0 , ans = 0;
        for(int i = 0; i < gas.size(); i++){
            int diff = gas[i] - cost[i];
            tot += diff;
            tank += diff;
            if(tank < 0){
                tank = 0;
                ans = i+1;
            }
        }
        if(tot < 0) return -1;
        return ans;
    }
};