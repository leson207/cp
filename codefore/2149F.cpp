// Solution: 1
// Implemetation: 0

#include <cstdio>

int h,d;
auto search(int l, int r) -> int
{
    if(l==r) return r;

    int m{(l+r)>>1};
    int s{m+1};
    int quotient{d/s};
    int remain{d%s};
    long long c1=1ll*remain*(quotient+1)*(quotient+2)/2;
    long long c2=1ll*(s-remain)*quotient*(quotient+1)/2;
    if(c1+c2<=h+m-1) return search(l, m);
    else return search(m+1, r);
}

auto solve() -> void
{
    scanf("%d%d", &h, &d);
    printf("%d\n", d+search(0, d));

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
