#include <stdio.h>
#include <math.h>

using namespace std;

constexpr int N{200000};

int n,q;
int a[N+1];
int p[N+1];

auto solve() -> void
{
    scanf("%d%d", &n, &q);
    for(int i{1}; i<=n; ++i)
    {
        scanf("%d", &a[i]);
        p[a[i]]=i;
    }

    while(q--)
    {
        int l,r,k;
        scanf("%d%d%d", &l, &r, &k);

        if(p[k]<l || p[k]>r)
        {
            printf("-1 ");
            continue;
        }

        int lcnt{0};
        int hcnt{0};
        int low{0};
        int high{0};
        while(true)
        {
            int m{(l+r)>>1};

            if(m==p[k]) break;
            if(m<p[k])
            {
                if(a[m]>k) ++lcnt;
                ++low;
                l=m+1;
            }
            if(m>p[k])
            {
                if(a[m]<k) ++hcnt;
                ++high;
                r=m-1;
            }
        }

        int res;
        if(low > k-1 || high > n-k) res=-1;
        else res=(max(lcnt,hcnt)<<1);

        printf("%d ", res);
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
