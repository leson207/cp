#include <stdio.h>

constexpr int N{200000};
constexpr int MOD{1000000007};

int a,b,k;

auto P(int x, int y) -> int
{
    int res{1};
    int base{x};
    while(y)
    {
        if(y&1) res=(1ll*res*base)%MOD;
        base=(1ll*base*base)%MOD;
        y>>=1;
    }
    return res;
}

auto solve() -> void
{
    scanf("%d%d%d", &a, &b, &k);

    int n=(1ll*k*(a-1)+1)%MOD;
    int m=(1ll*k*(b-1))%MOD;
    for(int i{0}; i<a; ++i)
    {
        m=(1ll*m*(n-i+MOD))%MOD;
        m=(1ll*m*P((a-i+MOD)%MOD, MOD-2))%MOD;
    }
    m=(m+1)%MOD;

    printf("%d %d\n", n, m);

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
