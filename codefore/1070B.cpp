#include <stdio.h>
#include <algorithm>

using namespace std;

constexpr int N{200000};

int n;
char a[N+1];

auto solve() -> void
{
    scanf("%d%s", &n, &a[1]);

    int p{1};
    while(a[p]!='1') ++p;

    int x{p};
    int res{0};
    while(true)
    {
        for(int i{1}; i<=n; ++i)
        {
            int pos{x+i};
            if(pos>n) pos=pos-n;
            if(a[pos]=='1')
            {
                res=max(res, i-1);
                x=pos;
                break;
            }
        }
        if(x==p) break;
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
