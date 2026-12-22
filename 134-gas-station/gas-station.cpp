class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalgas=0;
        int totalcost=0;
        int currenttank=0;
        int startstation=0;

        for(int i=0;i<gas.size();i++)
        {
             totalgas+=gas[i];
             totalcost+=cost[i];
             currenttank+=gas[i]-cost[i];
             if(currenttank<0)
             {
                startstation=i+1;
                currenttank=0;
             }
                 }
                   if(totalgas<totalcost)
             {
                return -1;
             }
             return startstation;
    }
};