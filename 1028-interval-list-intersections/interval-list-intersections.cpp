class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstlist, vector<vector<int>>& secondlist) {
        vector<vector<int>>result;
        int i=0,j=0;
        while(i<firstlist.size() && j<secondlist.size())
        {
            int startmax=max(firstlist[i][0],secondlist[j][0]);
            int endmin=min(firstlist[i][1],secondlist[j][1]);

            if(startmax<=endmin)
            {
                result.push_back({startmax,endmin});
            }
            if(firstlist[i][1]<secondlist[j][1])
            {
                i++;
            }
            else
            j++;
        }
        return result;
    }
};