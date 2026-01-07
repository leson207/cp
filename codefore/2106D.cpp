#include <iostream>
#include <math.h>

using namespace std;

int a[200001];
int b[200001];
int f[200001];

auto solve() -> void
{
    int n, m;
    cin>>n>>m;

    for (int i{1}; i<=n; ++i) cin>>a[i];
    for (int i{1}; i<=m; ++i) cin>>b[i];

    for(int i{0}; i<=m; ++i) f[i]=0;
    int l{1};
    for(int i{1}; i<=n; ++i)
    {
        if(a[i]>=b[l])
        {
            f[l]=i;
            l++;
        }
        if(l==m+1) break;
    }

    if (l==m+1)
    {
        cout<<0<<'\n';
        return;
    }

    int res=1e9+7;
    if (l==m) res=b[m];

    int r{m};
    for(int i{n}; i>=1; --i)
    {
        if(a[i]>=b[r])
        {
            if (r>2 && f[r-2]!=0 && f[r-2]<i) res = min(res, b[r-1]);
            f[r]=i;
            r--;
        }
        if (r==0) break;
    }

    if (r==1) res=min(res, b[1]);
    if (res==1e9+7) res=-1;
    cout<<res<<'\n';
    return;
}

auto main() -> int
{
	// cin.tie(0);
	// cout.tie(0);
	// ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) solve();

	return 0;
}
