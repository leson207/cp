// Solution: 1
// Implemetation: 1

#include <cstdio>
#include <algorithm>

using namespace std;

constexpr int N{500000};

int n,q;
int a[N+1];
int L[N+1];
int mal[N+1];
int mir[N+1];

auto solve() -> void
{
    scanf("%d%d", &n, &q);
    for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);

	for(int i{1}; i<=n; ++i)
	{
		mal[i]=i-1;
		while(mal[i]>0 && a[mal[i]]<a[i]) mal[i]=mal[mal[i]];
	}
	for(int i{n}; i>=1; --i)
	{
		mir[i]=i+1;
		while(mir[i]<=n && a[mir[i]]>a[i]) mir[i]=mir[mir[i]];
	}

	for(int i{0}; i<=n; ++i) L[i]=0;
	for(int i{2}; i<n; ++i)
	{
		if(mal[i]>0 && mir[i]<=n)
		{
			L[mir[i]]=max(L[mir[i]], mal[i]);
		}
	}
	for(int i{1}; i<=n; ++i)
	{
		L[i]=max(L[i], L[i-1]);
	}

    while(q--)
    {
        int l,r;
        scanf("%d%d", &l, &r);
		if(l<=L[r]) printf("NO\n");
		else printf("YES\n");
    }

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
