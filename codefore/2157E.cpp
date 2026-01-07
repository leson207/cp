// Solution: 0
// Implemetation: https://codeforces.com/contest/2157/submission/353313647

#include <cstdio>
#include <algorithm>

using namespace std;

constexpr int N{2000000};

int n,k;
int cnt[(N<<1)+1];

auto solve() -> void
{
    scanf("%d%d", &n, &k);

    for(int i{0}; i<=n<<1; ++i) cnt[i]=0;
    for(int i{1}; i<=n; ++i)
    {
        int x;
        scanf("%d", &x);
        ++cnt[x];
    }

    int res{0};
    int pos{1};
    int carry{0};
    for(int i{1}; i<=n<<1; ++i)
    {
        if(carry+cnt[i]>k)
        {
            if(!carry) pos=i;
            carry+=cnt[i]-1;
        }
        else
        {
            carry=0;
            res=max(res, i-pos);
            pos=i+1;
        }
    }
    res=max(res, (2*n+1+max(0, carry-k))-pos);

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
