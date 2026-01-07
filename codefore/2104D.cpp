// Solution: 1
// Implemetation: 0

#include <cstdio>
#include <vector>

using namespace std;

constexpr int N{2000000};

int n;
int d[N+1];
int cnt[N+1];
vector<int> a[N+1];

auto dfs(int p, int u, int distance) -> void
{
    d[u]=distance;
    for(auto &v: a[u])
    {
        if(v==p) continue;
        dfs(u, v, distance+1);
    }

    return;
}

auto solve() -> void
{
    scanf("%d", &n);

    for(int i{1}; i<=n; ++i) a[i].clear();
    for(int i{1}; i<n; ++i)
    {
        int u,v;
        scanf("%d%d", &u, &v);
        a[u].push_back(v);
        a[v].push_back(u);
    }

    for(int i{1}; i<=n; ++i) cnt[i]=a[i].size();
    for(int i{1}; i<=n; ++i) d[i]=0;
    dfs(0,1,0);

    vector<int> leaf[2];
    for(int i{1}; i<n; ++i)
    {
        if(cnt[i]==1) leaf[d[i]&1].push_back(i);
    }

    int step{0};
    vector<int> res{0};
    while(!leaf[0].empty() || !leaf[1].empty())
    {
        if(res.back()!=1)
        {
            ++step;
            res.push_back(1);
            continue;
        }

        int x{step&1};
        if(leaf[!x].empty())
        {
            res.push_back(1);
            ++step;
        }
        else
        {
            int u{leaf[!x].back()};
            res.push_back(-u);
            leaf[!x].pop_back();

            for(auto &v: a[u])
            {
                --cnt[v];
                if(v!=n && cnt[v]==1) leaf[d[v]&1].push_back(v);
            }
        }

    }

    printf("%zd\n", res.size()-1);
    for(int i{1}; i<res.size(); ++i)
    {
        if(res[i]==1) printf("1\n");
        else printf("2 %d\n", -res[i]);
    }
    printf("\n");

    return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

    int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
