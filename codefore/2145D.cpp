#include <stdio.h>

constexpr int lim=30;
constexpr int seg_lim=lim*(lim-1)/2;

int n,k;
int res[lim+1];
int f[lim+1][seg_lim+1];

auto init() -> void
{
    for(int i{0}; i<=lim; ++i)
        for(int j{0}; j<=seg_lim; ++j) f[i][j]=-1;

    f[0][0]=0;
    for(int i{0}; i<=lim; ++i)
    {
        for(int j{0}; j<=seg_lim; ++j)
        {
            if(f[i][j]==-1) continue;
            for(int t{1}; t<=seg_lim-i; ++t)
            {
                int seg=(t*(t-1))>>1;
                if(i+t<=lim && j+seg<=seg_lim) f[i+t][j+seg]=t;
                else break;
            }
        }
    }
}

auto solve() -> void
{
    scanf("%d%d", &n, &k);
    int S{(n*(n-1))>>1};

    if (f[n][S-k]==-1)
    {
        printf("0\n");
        return;
    }

    int x{n};
    int y{S-k};
    int cnt{0};

    while(1)
    {
        int z=f[x][y];
        if(z==0) break;

        ++cnt;
        res[cnt]=z;

        y-=(z*(z-1))>>1;
        x-=z;
    }

    int p{n+1};
    for(int i{1}; i<=cnt; ++i)
    {
        for(int j{p-res[i]}; j<p; ++j) printf("%d ", j);
        p-=res[i];
    }

    printf("\n");

	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

    init();

	int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
