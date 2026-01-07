// Hint: 0
// Solution: 1
// Implemetation: 1
// Fathom: 0

#include <stdio.h>
#include <algorithm>

using namespace std;

int x;
long long m;

auto solve() -> void
{
    scanf("%d%lld", &x, &m);

    // divisible by x
    long long z{m-m%x};
    long long res{z/x-(x<z)};

    if((x^z)>=1 && (x^z)<=m) ++res;
    z+=x;
    if((x^z)>=1 && (x^z)<=m) ++res;

    // divisible by y
    for(int y{1}; y<=min(1ll*x, m); ++y)
        if((x^y)%y==0) ++res;

    // divisible by both
    if(x<=m) --res;

    printf("%lld\n", res);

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
