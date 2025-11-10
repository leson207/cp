#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>

using namespace std;


vector<int> v;
vector<int> a[200001];
long long res[200001];

void dfs(int p, int u, int d, long long s, long long mi, long long ma)
{
    d+=1;
    if (d%2==0)
    {
        s+=v[u];
        res[u]=s-mi;
    }
    else
    {
        s-=v[u];
        res[u]=-s+ma;
    }
    mi=min(mi, s);
    ma=max(ma, s);

    for(auto v:a[u])
    {
        if (v==p) continue;
        dfs(u, v, d, s, mi, ma);
    }
    return;
}

auto calc() -> void
{
    int n;
    cin>>n;

    v.clear();
    v.push_back(0);
    for(int i=1; i<=n; i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }

    for(int i=1; i<=n; i++) a[i].clear();
    for(int i=1; i<n; i++)
    {
        int u, v;
        cin>>u>>v;
        a[u].push_back(v);
        a[v].push_back(u);
    }

    dfs(0, 1, -1, 0, 0, 0);

    for(int i=1; i<=n; i++) cout << res[i] << " ";
    cout << "\n";
	return;
}

auto main() -> int
{
	// cin.tie(0);
	// cout.tie(0);
	ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) calc();

	return 0;
}
