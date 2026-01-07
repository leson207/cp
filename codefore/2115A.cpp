#include <iostream>
#include <numeric>
#include <algorithm>

using namespace std;

int a[5001];
int f[5001];
int ok[5001];

auto calc() -> void
{
    int n;
    cin>>n;

    for(int i=1;i<=n;i++) cin>>a[i];

    int g{a[1]};
    for(int i=2;i<=n;i++) g=gcd(g,a[i]);

    int cnt{0};
    for (int i{1}; i<=n; ++i) cnt+=(a[i]==g);
    if (cnt!=0)
    {
        cout<<n-cnt<<'\n';
        return;
    }

    int ma{0};
    for(int i=1;i<=n;i++) ma=max(ma, a[i]);

    for(int i{0};i<=ma;++i) f[i]=0;
    for(int i=0;i<ma;i++) ok[i]=0;
    for(int i=1;i<=n;i++) ok[a[i]]=1;
    for(int i=ma;i>=2;i--)
    {
        if(ok[i]==0) continue;
        for(int j=1;j<=n;j++)
        {
            int tmp=gcd(i,a[j]);
            if (ok[tmp]==0) f[tmp]=f[i]+1;
            else f[tmp]=min(f[tmp], f[i]+1);
            ok[tmp]=1;
        }
    }

    cout<<f[g]+n-1<<'\n';

    return;
}

auto main() -> int
{
	// cin.tie(0);
	// cout.tie(0);
	// ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) calc();

	return 0;
}
