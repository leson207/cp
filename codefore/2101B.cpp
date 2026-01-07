#include <stdio.h>
#include <cstring>
#include <algorithm>

using namespace std;

constexpr int N{200000};

int n;
int f[N+1];
int ans[N+1];
int a[2][(N>>1)+1];

auto update(int x) -> void
{
    while(x<=n)
    {
        ++f[x];
        x+=x&-x;
    }
}

auto query(int x) -> int
{
    int res{0};
    while(x)
    {
        res+=f[x];
        x-=x&-x;
    }

    return res;
}

auto inv_cnt(int p, int l) -> int
{
    memset(f, 0, (n+1)*sizeof(int));

    int res{0};
    for(int i{l}; i>=1; --i)
    {
        res+=query(a[p][i]);
        update(a[p][i]);
    }

    return res;
}

auto solve() -> void
{
    scanf("%d", &n);
    for(int i{1}; i<=n; ++i) scanf("%d", &a[i&1][(i+1)>>1]);

    int l0{n>>1};
    int l1{n-l0};

    bool v{(inv_cnt(0,l0)&1)!=(inv_cnt(1,l1)&1)};

    sort(a[0]+1, a[0]+l0+1);
    sort(a[1]+1, a[1]+l1+1);

    for(int i{1}; i<=n; ++i) ans[i]=a[i&1][(i+1)>>1];

    if(v) swap(ans[n], ans[n-2]);

    for(int i{1}; i<=n; ++i) printf("%d ", ans[i]);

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
