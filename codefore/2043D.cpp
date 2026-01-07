#include <stdio.h>
#include <numeric>

using namespace std;

long long l,r,g;

auto solve() -> void
{
    scanf("%lld%lld%lld", &l, &r, &g);

    if(l%g!=0) l=l-l%g+g;
    r=r-r%g;

    for(long long len{r-l}; len>=0; len-=g)
    {
        for(long long l1{l}; l1+len<=r; l1+=g)
        {
            if(gcd(l1,l1+len)==g)
            {
                printf("%lld %lld\n", l1, l1+len);
                return;
            }
        }
    }

    printf("-1 -1\n");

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
