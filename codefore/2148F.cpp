#include <stdio.h>
#include <vector>

using namespace std;

int n;
int res[200001];
vector<int> a[200001];

auto solve() -> void
{
    scanf("%d", &n);
    for(int i{1}; i<=n; ++i) a[i].clear();

    int m{0};
    for(int i{1}; i<=n; ++i)
    {
        int l;
        scanf("%d", &l);
        m=max(m,l);

        a[i].emplace_back(0);
        for(int j{1}; j<=l; ++j)
        {
            int x;
            scanf("%d", &x);
            a[i].emplace_back(x);
        }
    }

    int pos{1};
    while(pos<=m)
    {
        vector<int> v;
        for(int i{1}; i<=n; ++i) if(a[i].size()>pos) v.emplace_back(i);

        while(pos<=m)
        {
            res[pos]=1e9;
            for(auto i:v) res[pos]=min(res[pos], a[i][pos]);
            ++pos;

            vector<int> v1;
            for(auto i:v)
            {
                if(a[i][pos-1]==res[pos-1])
                {
                    if(a[i].size()==pos) goto next;
                    v1.emplace_back(i);
                }
            }
            v=v1;
        }
        next:;
    }

    for(int i{1}; i<=m; ++i) printf("%d ", res[i]);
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
