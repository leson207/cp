// Solution: 0
// Implemetation: 0

#include <stdio.h>

constexpr int MOD{1000000007};

long long n;
int k;

auto solve() -> void
{
    scanf("%lld%d", &n, &k);
    if(k==1)
    {
        printf("%lld\n", n%MOD);
        return;
    }

    int x{0};
    int y{1};
    int cnt{2};
    while(true)
    {
        int z{(x+y)%k};
        if(!z) break; 

        x=y;
        y=z;
        ++cnt;
    }

    long long res = ((n%MOD)*cnt)%MOD;

    printf("%lld\n", res);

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
