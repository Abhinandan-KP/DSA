
class Solution{
public:
vector<vector<int>> adj;
vector<int> disc,low;
vector<vector<int>> bridges;
int timer=0;
void dfs(int u,int parent)
{
disc[u]=low[u]=timer++;
for(int v:adj[u])
{
if(v==parent) continue;
if(disc[v]==-1)
{
dfs(v,u);
low[u]=min(low[u],low[v]);
if(low[v]>disc[u])
{ bridges.push_back({u,v}); }
}
else
{
low[u]=min(low[u],disc[v]);}
   }
}
vector<vector<int>> criticalConnections(int n,vector<vector<int>>& connections)
{
adj.assign(n,vector<int>());
disc.assign(n,-1);
low.assign(n,-1);

bridges.clear();
timer=0;

for(const auto &edge:connections)
{
adj[edge[0]].push_back(edge[1]);
adj[edge[1]].push_back(edge[0]);
}

for(int i=0;i<n;i++)
{
if(disc[i]==-1)
{
dfs(i,-1);}
}

return bridges;}
};
