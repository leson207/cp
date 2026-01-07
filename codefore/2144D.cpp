#include <stdio.h>
#include <math.h>

using namespace std;

constexpr int N{200001};

int n,y;
int a[N+1];
int cnt[N+1];

auto solve() -> void
{
    scanf("%d%d", &n, &y);

    int ma{0};
    for(int i{0}; i<=N; ++i) cnt[i]=0;
    for(int i{1}; i<=n; ++i)
    {
        int x;
        scanf("%d", &x);
        ma=max(ma,x);
        cnt[x]++;
    }
    for(int i{1}; i<=N; ++i) cnt[i]+=cnt[i-1];

    long long res(-1e18);
    for(int x{2}; x<=ma+1; ++x)
    {
        long long price{0};
        long long cost{0};

        for(int j{1}; j*x<=ma+x; ++j)
        {
            int l{j*x-x};
            int r{min(N, j*x)};

            price+=1ll*(cnt[r]-cnt[l])*j;
            cost+=1ll*y*max(0, (cnt[r]-cnt[l])-(cnt[j]-cnt[j-1]));
        }
        res=max(res, price-cost);
        if(price==n) break;
    }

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
