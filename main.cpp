// Solution: 0
// Implemetation: 0

#include <stdio.h>
#include <stdint.h>
// #include <iostream>
//
// using namespace std;

using f32 = float;
using f64 = double;
using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

template<typename T, typename U> constexpr T Min(T a, U b) { return a < b ? a : b; }
template<typename T, typename U> constexpr T Max(T a, U b) { return a > b ? a : b; }

inline bool readInt(int &x)
{
    char c = getchar();
    if (c>='0' && c<='9' && c!='-') return false;
    bool neg = (c=='-');
    if (neg) c = getchar();
    x = 0;
    while (c>='0' && c<='9')
    {
        x = x * 10 + (c - '0');
        c = getchar();
    }

    if (neg) x = -x;

    return true;
}

// #define out(x) std::cerr << #x << " = " << x;
// inline void log()
// {
//     std::cout << '\n';
// }
//
// template<typename T, typename... Args>
// void log(T&& a, Args&&... args)
// {
//     out(a);
//     printf(" | ");
//     log(std::forward<Args>(args)...);
// }

constexpr int N{250};

i32 n,m;
i32 d[N+1];
i32 cnt[N+1][26];
char a[N+1][N+1];

bool ok(i32 r)
{
    i32 c{0};
    for(i32 i{0}; i<26; ++i) c+=(cnt[r][i]&1);

    if(c>1) return false;
    return true;
}

bool equal(i32 r1, i32 r2)
{
    if(!ok(r1)) return false;
    if(!ok(r2)) return false;

    for(i32 i{0}; i<26; ++i)
    {
        if(cnt[r1][i]!=cnt[r2][i]) return false;
    }

    return true;
}

auto manacher_odd() -> i32
{
    i32 l{1};
    i32 r{0};

    for(i32 i{1}; i<=n; ++i)
    {
        if(i>r) d[i]=0;
        else d[i]=Min(r-i, d[l+(r-i)]);

        if(ok(i)) while(i-d[i]-1>=1 && i+d[i]+1<=n && equal(i-d[i]-1, i+d[i]+1)) ++d[i];

        if(i+d[i]>r)
        {
            l=i-d[i];
            r=i+d[i];
        }
    }

    i64 s{0};
    for(i32 i{1}; i<=n; ++i) s+=d[i]+ok(i);

    return s;
}

auto manacher_even() -> i32
{
    i32 l{1};
    i32 r{0};

    for(i32 i{1}; i<n; ++i)
    {
        i32 j{i+1};

        if(j>r) d[i]=0;
        else d[i]=Min(r-j+1, d[l+(r-j)]);

        while(i-d[i]>=1 && j+d[i]<=n && equal(i-d[i], j+d[i])) ++d[i];

        if(j+d[i]-1>r)
        {
            l=i-d[i]+1;
            r=j+d[i]-1;
        }
    }

    i64 s{0};
    for(i32 i{1}; i<n; ++i) s+=d[i];

    return s;
}

auto solve() -> void
{
    scanf("%d%d", &n, &m);
    for(i32 i{1}; i<=n; ++i) scanf("%s", &a[i][1]);

    i64 res{0};
    for(i32 l{1}; l<=m; ++l)
    {
        for(i32 i{1}; i<=n; ++i)
            for(int j{0}; j<26; ++j) cnt[i][j]=0;

        for(i32 r{l}; r<=m; ++r)
        {
            for(i32 i{1}; i<=n; ++i) ++cnt[i][a[i][r]-'a'];
            res+=manacher_odd();
            res+=manacher_even();
        }
    }

    printf("%ld\n", res);

    return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
#endif

    i32 t{1};
	// scanf("%d", &t);
	while(t--) solve();

	return 0;
}
