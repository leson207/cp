#include <stdio.h>
#include <algorithm>

using namespace std;

struct Point
{
	int id, x, y;
};

int n;
Point a[200001];

auto solve() ->void
{
	scanf("%d", &n);
	for(int i{1}; i<=n; ++i)
	{
		int x,y;
		scanf("%d%d", &x, &y);
		a[i]={i,x,y};
	}

	sort(a+1, a+n+1, [&](Point A, Point B){return A.x<B.x;});
	sort(a+1, a+(n>>1)+1, [&](Point A, Point B){return A.y<B.y;});
	sort(a+(n>>1)+1, a+n+1, [&](Point A, Point B){return A.y>B.y;});

	for(int i{1}; i<=(n>>1); ++i)
		printf("%d %d\n", a[i].id, a[i+(n>>1)].id);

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
