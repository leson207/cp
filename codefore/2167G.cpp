// Solution: 0
// Implemetation: 1

#include <cstdio>
#include <stdint.h>
#include <iostream>

using f32 = float;
using f64 = double;
using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

#define Min(x,y) (((x)<(y)) ? (x) : (y))
#define Max(x,y) (((x)>(y)) ? (x) : (y))

constexpr int N{8'000};

i32 n;
i32 a[N+1];
i32 c[N+1];
i64 f[N+1];

auto solve() -> void
{
    scanf("%d", &n);
    for(i32 i{1}; i<=n; ++i) scanf("%d", &a[i]);
    for(i32 i{1}; i<=n; ++i) scanf("%d", &c[i]);

    for(i32 i{1}; i<=n; ++i)
    {
        f[i]=0;
        for(i32 j{1}; j<i; ++j)
        {
            if(a[j]<=a[i]) f[i]=Max(f[i], f[j]);
        }
        f[i]+=c[i];
    }

    i64 res{0};
    for(i32 i{1}; i<=n; ++i) res+=c[i];

    i64 ma{0};
    for(i32 i{1}; i<=n; ++i) ma=Max(ma,f[i]);

    std::cout<<res-ma<<"\n";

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
