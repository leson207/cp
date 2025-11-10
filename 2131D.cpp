#include <iostream>
#include <vector>

using namespace std;

vector<int> a[200001];

auto calc(int n) -> void
{
    for (int i=0; i<=n; ++i) a[i].clear();

    for (int i=1; i<n; ++i)
    {
        int u, v;
        cin>>u>>v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
    
    int total_leaf{0};
    for (int i=1; i<=n; ++i) if (a[i].size()==1) total_leaf++;
    
    int res = 1e9;
    for (int u=1; u<=n; u++)
    {
        int leaf{0};
        for (auto v: a[u])
        {
            if (a[v].size()==1) leaf++;
        }
        res = min(res, total_leaf - leaf - (a[u].size()==1));
    }

    cout<<res<<"\n";
    return;
}

auto main() -> int
{
    int t;
    cin>>t;
    for (int i=0;i<t;++i)
    {
    	int n;
        cin>>n;
        calc(n);
    }
    return 0;
}
