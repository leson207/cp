// Solution: 1
// Implemetation: 0

#include <stdio.h>
#include <math.h>
#include <algorithm>

using namespace std;

constexpr int M{5000};

int n,m;
int f[M+2];

auto solve() -> void
{
    scanf("%d%d", &n, &m);

    int p{0};
    for(int i{0}; i<=M+1; ++i) f[i]=0;
    for(int i{1}; i<=n; ++i)
    {
        int x;
        scanf("%d", &x);

        if(x==0)
        {
            ++p;
            for(int j{1}; j<=p+1; ++j) f[j]=f[j]+f[j-1];
            for(int j{p}; j>=0; --j)
            {
                f[j]=max(f[j],f[j-1]);
                f[j+1]-=f[j];
            }
        }
        if(x>0)
        {
            ++f[x];
            --f[min(m+1, p+1)];
        }
        if(x<0)
        {
            ++f[0];
            --f[max(0, p+x+1)];
        }
    }

    int res{f[0]};
    for(int i{1}; i<=p; ++i)
    {
        f[i]=f[i]+f[i-1];
        res=max(res, f[i]);
    }

    printf("%d", res);

    return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

    int t{1};
	// scanf("%d", &t);
	while(t--) solve();

	return 0;
}
