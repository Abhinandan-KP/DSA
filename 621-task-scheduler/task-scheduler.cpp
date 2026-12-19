class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int>freq(26,0);
        int maxfreq=0;
        for(char task:tasks)
        {
            freq[task-'A']++;
            maxfreq=max(maxfreq,freq[task-'A']);
        }
        int maxcount=0;
        for(int f:freq)
        {
            if(f==maxfreq)
            {
                maxcount++;
            }
        }
        int partcount=maxfreq-1;
        int partlength=n+1;
        int minintervals=partcount*partlength+maxcount;

        return max((int)tasks.size(),minintervals);
    }
};