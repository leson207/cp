#include <iostream>

using namespace std;

int x,y;

auto solve() ->void
{
	cin>>x>>y;
	if(x>y) swap(x,y);
	int k;
	if(x==y) k=-1;
	else
	{
		int tmp{1};
		while(tmp<y) tmp<<=1;
		k=tmp-y;
	}
	cout<<k<<'\n';
	return;
}

auto main() -> int
{
	// cin.tie(nullptr);
	// cout.tie(nullptr);
	// ios_base::sync_with_stdio(true);
	int t{1};
	cin>>t;
	while(t--) solve();

	return 0;
}
