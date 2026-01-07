// Solution: 1
// Implemetation: 0

#include <cstdio>
#include <stack>
#include <vector>

using namespace std;

constexpr int N{200000};

int n;
int a[N+1];
int cnt[N+1];
vector<int> div[N+1];

auto init() -> void
{
    for(int i{1}; i<=N; ++i)
    {
        for(int j{1}; j*j<=i; ++j)
        {
            if(i%j!=0) continue;
            div[i].push_back(j);
            if(j*j!=i) div[i].push_back(i/j);
        }
    }
}

auto solve() -> void
{
    scanf("%d", &n);
    for(int i{1}; i<=n; ++i) scanf("%d", &a[i]);

    for(int i{1}; i<=N; ++i) cnt[i]=0;

    stack<int> s;
    for(int i{1}; i<=a[1]; ++i)
    {
        if(a[1]%i!=0) continue;
        s.push(i);
        ++cnt[i];
    }
    printf("0 ");

    int res{0};
    for(int i{2}; i<=n; ++i)
    {
        for(auto &j: div[a[i]])
        {
            ++cnt[j];
            if(cnt[j]!=i) res=max(res, cnt[j]);
        }

        while(!s.empty() && cnt[s.top()]!=i)
        {
            res=max(res, cnt[s.top()]);
            s.pop();
        }

        printf("%d ", res);
    }

    printf("\n");

    return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

    init();

    int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
