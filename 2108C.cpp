#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int a[200002]{0};

auto solve() -> void
{
    int n;
    cin>>n;
 
    for(int i{1}; i<=n; ++i)
    {
        cin>>a[i];
        if (a[i]==a[i-1])
        {
            i--;
            n--;
        }
    }
    a[0]=0;
    a[n+1]=0;

    int cnt{0};
    for(int i{1}; i<=n; ++i)
    {
        if (a[i-1]<a[i] && a[i]>a[i+1]) cnt++;
    }

    cout<<cnt<<'\n';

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
