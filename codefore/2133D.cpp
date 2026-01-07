// Solution: 1
// Implemetation: 0

#include <cstdio>
#include <algorithm>

using namespace std;

constexpr int N{200000};

int n;
int a[N+1];
long long f[N+1];

auto solve() -> void
{
    scanf("%d", &n);
	for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);

	f[0]=0;
	f[1]=a[1];
	for(int i{2}; i<=n; ++i)
	{
		f[i]=min(
			f[i-1]+a[i]-1,
			f[i-2]+a[i-1]+max(0, a[i]-(i-1))
		);
	}

	printf("%lld\n", f[n]);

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
