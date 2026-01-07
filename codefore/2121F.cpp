#include <stdio.h>
#include <map>

using namespace std;

constexpr int N{200000};

int n,x;
long long s;

int a[N+1];
long long sum[N+1];

auto solve() -> void
{
    scanf("%d%lld%d", &n, &s, &x);
    for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);

    sum[0]=0;
    int l{1};
    long long res{0};
    map<long long, int> cnt;

    for(int r{1}; r<=n; ++r)
    {
        sum[r]=sum[r-1]+a[r];

        if(a[r]>x)
        {
            cnt.clear();
            l=r+1;
        }

        if(a[r]==x)
        {
            while(l<=r)
            {
                ++cnt[sum[l-1]];
                ++l;
            }
        }

        res=res+cnt[sum[r]-s];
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
