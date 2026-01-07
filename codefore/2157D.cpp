// Solution: 0
// Implemetation: 1

#include <cstdio>
#include <algorithm>

using namespace std;

constexpr int N{200'000};

int n,l,r;
int a[N+1];
long long s[N+1]{0};

auto solve() -> void
{
    scanf("%d%d%d", &n, &l, &r);
	for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);

	sort(a+1, a+n+1);
	for(int i{1}; i<=n; ++i) s[i]=s[i-1]+a[i];

	long long res{0};
	for(int i{0}; i<n; ++i)
	{
		int x{i-(n-i-1)};
		res=max(res, s[n]-s[i+1]-s[i] + 1ll*x*(x>0 ? l : r));
	}
	for(int i{0}; i<=n; ++i)
	{
		int x{i-(n-i)};
		res=max(res, s[n]-s[i]-s[i] + 1ll*x*(x>0 ? l : r));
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
