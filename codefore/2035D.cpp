// Hint: 0
// Solution: 0
// Implemetation: 0
// Fathom: 0

#include <stdio.h>
#include <math.h>

constexpr int N{200000};
constexpr int MOD{1000000007};

auto P(int x, int y) -> int
{
    if(y==0) return 1;

    x=x%MOD;
    int res{1};
    while(y)
    {
        if(y&1) res=(1ll*res*x)%MOD;
        x=(1ll*x*x)%MOD;
        y>>=1;
    }

    return res;
}

int n;
int a[N+1];
int cnt[N+1];
int pos[N+1];

auto solve() -> void
{
    scanf("%d", &n);
    for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);

    pos[0]=0;
    long long sum{0};
    for(int i{1}; i<=n; ++i)
    {
        cnt[i]=0;
        while(!(a[i]&1))
        {
            ++cnt[i];
            a[i]>>=1;
        }

        int j{i-1};
        while(j!=0 && (cnt[i]>=30 || ((1ll*a[i])<<cnt[i])>=a[j]))
        {
            sum=(sum-1ll*a[j]*P(2, cnt[j])+a[j]+1ll*MOD*MOD)%MOD;

            cnt[i]+=cnt[j];
            cnt[j]=0;

            j=pos[j];
        }
        pos[i]=j;
        sum=(sum+1ll*a[i]*P(2, cnt[i]))%MOD;

        printf("%lld ", sum);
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
