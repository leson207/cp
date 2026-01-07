#include <stdio.h>
#include <algorithm>
#include <functional>

using namespace std;

constexpr int N{200000};

int n;
int odd[N+1];
int even[N+1];
long long s[N+1]{0};

auto solve() -> void
{
    scanf("%d", &n);

    int l1{0};
    int l2{0};
    for(int i{1}; i<=n; ++i)
    {
        int x;
        scanf("%d", &x);
        if(x&1)
        {
            ++l1;
            odd[l1]=x;
        }
        else
        {
            ++l2;
            even[l2]=x;
        }
    }

    if(l1==0)
    {
        for(int i{1}; i<=n; ++i) printf("0 ");
        printf("\n");
        return;
    }

    sort(odd+1, odd+l1+1, greater<int>());
    sort(even+1, even+l2+1, greater<int>());

    for(int i{1}; i<=l2; ++i) s[i]=s[i-1]+even[i];

    for(int k{1}; k<=n; ++k)
    {
        if(k<=l2+1)
        {
            printf("%lld ", 0ll+odd[1]+s[k-1]);
            continue;
        }
        if(((k-l2-1)&1)==0)
        {
            printf("%lld ", 0ll+odd[1]+s[l2]);
            continue;
        }
        else if(k==n && !(l1&1))
        {
            printf("0 ");
            continue;
        }
        else
        {
            long long x{0};
            if(l2>=1) x=0ll+odd[1]+s[l2-1];
            printf("%lld ", x);
            continue;
        }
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
