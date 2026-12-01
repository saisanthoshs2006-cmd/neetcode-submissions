class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tgas=0;
        int tcost=0;
        int total=0;
        int start=0;

        int n=cost.size();
        for(int i=0;i<n;i++){
            tgas += gas[i];
            tcost += cost[i];

            total = total + gas[i]-cost[i];

            if(total<0){
                total =0;
                start = i+1;
            }
        }

        if(tgas < tcost) return -1;
        return start;
    }
};
