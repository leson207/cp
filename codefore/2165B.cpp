// Solution: 1
// Implemetation: 1

#include <cstdio>
#include <cstring>
#include <algorithm>

using namespace std;

constexpr int N{5000};
constexpr int MOD{998244353};

int n;
int f[N+1];
int cnt[N+1];

auto solve() -> void
{
    scanf("%d", &n);

    int ma{0};
    memset(cnt, 0, sizeof cnt);
    for(int i{1}; i<=n; ++i)
    {
        int x;
        scanf("%d", &x);
        ma=max(ma, ++cnt[x]);
    }

    memset(f, 0, sizeof f);
    f[0]=1;
    for(int i{1}; i<=n; ++i)
    {
        if(cnt[i]==0) continue;
        for(int j{n}; j>=cnt[i]; --j)
        {
            f[j]=(0ll+f[j]+1ll*cnt[i]*f[j-cnt[i]])%MOD;
        }
    }

    int res{0};
    for(int i{ma}; i<=n; ++i) res=(0ll+res+f[i])%MOD;

    printf("%d\n", res);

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
