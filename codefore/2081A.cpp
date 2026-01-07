#include <stdio.h>

constexpr int N{200000};
constexpr int MOD{1000000007};

auto P(int x, int y) -> int
{
    int res{1};
    x=x%MOD;
    while(y)
    {
        if(y&1) res=(1ll*res*x)%MOD;
        x = (1ll*x*x)%MOD;
        y>>=1;
    }

    return res;
}

int n;
int f[N+1];
char s[N+1];
int inv_2{P(2,MOD-2)};

auto solve() -> void
{
    scanf("%d%s", &n, &s[1]);

    int res{0};
    for(int i{n}; i>1; --i) res=((0ll+res+(s[i]=='1'))*inv_2)%MOD;

    printf("%lld\n", (0ll+n-1+res)%MOD);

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
