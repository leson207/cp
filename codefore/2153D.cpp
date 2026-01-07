#include <stdio.h>
#include <math.h>

using namespace std;

int n;
int a[200003];
long long f[200003];

long long C(int s, int e)
{
    int ma{0};
    int mi(1e9);

    for(int i{s}; i<=e; ++i)
    {
        mi=min(mi, a[i]);
        ma=max(ma, a[i]);
    }

    return ma-mi;
}

auto solve() -> void
{
    scanf("%d", &n);
    for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);
    a[n+1]=a[1];
    a[n+2]=a[2];

    long long res(1e18);
    for(int pad{0}; pad<=2; ++pad)
    {
        f[pad]=0;
        f[1+pad]=1e18;
        if(2<=n) f[2+pad]=C(1+pad, 2+pad);
        if(3<=n) f[3+pad]=C(1+pad, 3+pad);
        for(int i{4+pad}; i<=n+pad; ++i) f[i]=min(f[i-2]+C(i-1, i),  f[i-3]+C(i-2,i));

        res=min(res, f[n+pad]);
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
