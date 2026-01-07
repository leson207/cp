#include <stdio.h>

constexpr int N{100};

int n;
int a[N+1];
int cnt[N+1];

auto solve() -> void
{

    scanf("%d", &n);
    for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);
    for(int i{1}; i<=n; ++i) cnt[i]=0;

    int res{0};
    for(int i{n}; i>=1; --i)
    {
        for(int j{a[i]-1}; j>=1; --j)
        {
            res+=cnt[j];
            cnt[j]=0;
        }
        ++cnt[a[i]];
    }

    printf("%d\n", res);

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
