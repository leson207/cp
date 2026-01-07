#include <stdio.h>

constexpr int N{30};

struct ops
{
    char c;
    int v;
};

int n;
ops a[2][N+1];

auto solve() -> void
{
    scanf("%d", &n);

    int mul[3][n+2];
    for(int i{1}; i<=n; ++i)
    {
        for(int j{0}; j<=1; ++j)
        {
            scanf("%s%d", &a[j][i].c, &a[j][i].v);
            if(a[j][i].c=='+') mul[j][i]=1;
            else mul[j][i]=a[j][i].v;
        }
    }

    mul[2][n+1]=0;
    for(int i{n}; i>=1; --i)
    {
        if(mul[0][i]==mul[1][i]) mul[2][i]=mul[2][i+1];
        else if(mul[0][i]>mul[1][i]) mul[2][i]=0;
        else if(mul[0][i]<mul[1][i]) mul[2][i]=1;
    }

    long long res[2]{1,1};
    for(int i{1}; i<=n; ++i)
    {
        long long bonus{0};
        for(int j{0}; j<=1; ++j)
        {
            if(a[j][i].c=='+') bonus+=a[j][i].v;
            else bonus+=(res[j]*(a[j][i].v-1));
        }

        res[mul[2][i+1]]+=bonus;
    }

    printf("%lld\n", res[0]+res[1]);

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
