#include <stdio.h>

constexpr int N{200000};

int n;

auto solve() -> void
{
    scanf("%d", &n);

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
