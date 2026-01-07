// Solution: 0
// Implemetation: 0

#include <stdio.h>
#include <stdint.h>
#include <iostream>

using namespace std;

using f32 = float;
using f64 = double;
using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

template<typename T, typename U> constexpr T Min(T a, U b) { return a < b ? a : b; }
template<typename T, typename U> constexpr T Max(T a, U b) { return a > b ? a : b; }

inline bool read(i32 &x)
{
    int c = getchar_unlocked();
    if (c == EOF) return false;

    bool neg = false;
    x = 0;

    // skip non-numbers
    while (c != '-' && (c < '0' || c > '9'))
    {
        c = getchar_unlocked();
        if (c == EOF) return false;
    }

    if (c == '-')
    {
        neg = true;
        c = getchar_unlocked();
    }

    while (c >= '0' && c <= '9')
    {
        x = x * 10 + (c - '0');
        c = getchar_unlocked();
    }

    if (neg) x = -x;
    return true;
}

inline void write(i32 x)
{
    if (x == 0)
    {
        putchar_unlocked('0');
        return;
    }

    if (x < 0)
    {
        putchar_unlocked('-');
        x = -x;
    }

    char buf[12];
    i32 n = 0;

    while (x > 0)
    {
        buf[n++] = char('0' + x % 10);
        x /= 10;
    }

    while (n--) putchar_unlocked(buf[n]);

    return;
}

#define out(x) std::cerr << #x << " = " << x;
inline void log()
{
    putchar_unlocked('\n');
}

template<typename T, typename... Args>
void log(T&& a, Args&&... args)
{
    out(a);
    printf(" | ");
    log(std::forward<Args>(args)...);
}

constexpr int N{2'000'000};

i32 n;
i32 a[N+1];

auto solve() -> void
{
    scanf("%d", &n);
    for(i32 i{1}; i<=n; ++i) scanf("%d", &a[i]);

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
