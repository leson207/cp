// Solution: 1
// Implemetation: 0

#include <stdio.h>
#include <numeric>

using namespace std;

constexpr int N{200000};

int n,k;
long long a[N+1];

auto solve() -> void
{
    scanf("%d%d", &n, &k);
    for(int i{1}; i<=n; ++i) scanf("%lld", &a[i]);

    if(n==1)
    {
        printf("%d\n", k-(k<=a[1]));
        return;
    }

    long long g{a[1]};
    for(int i{2}; i<=n; ++i) g=gcd(g,a[i]);

    a[1]=0;a[n+1]=1e18;
    for(int i{2}; i<=n; ++i) a[i]=a[i-1]+g;

    for(int i{1}; i<=n; ++i)
    {
        if(a[i]+k<a[i+1])
        {
            printf("%lld\n", a[i]+k);
            return;
        }
        else k=k-(g-1);
    }

    printf("%d\n", k);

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
