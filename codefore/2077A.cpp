#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int n;
long long a[400001];
long long b[400001];

auto solve() -> void
{
    cin>>n;
    for (int i{1}; i<=(n<<1); ++i) cin>>a[i];
    sort(a+1, a+2*n+1);

    long long s{0};
    
    int p{1};
    for(int i{n<<1}; i>=n; --i)
    {
        s+=a[i];
        b[p]=a[i];
        p+=2;
    }
    p=2;
    for(int i{n-1}; i>=1; --i)
    {
        s-=a[i];
        b[p]=a[i];
        p+=2;
    }
    b[n<<1]=s;

    for (int i{1}; i<=(n<<1)+1; ++i) cout<<b[i]<<' ';

    cout<<'\n';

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
