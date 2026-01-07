#include <stdio.h>
#include <algorithm>

using namespace std;

constexpr int N{200000};

int n;
char s[N+1];

auto solve() -> void
{
    scanf("%s", &s[1]);

    n=0;
    while(s[n+1]!='\0') ++n;

    int side{(n+1)>>1};
    for(int i{1}; i<=(n+1)>>1; ++i)
    {
        if(s[i]==s[n-i+1]) continue;
        else
        {
            side=i-1;
            break;
        };
    }

    if((side<<1)>=n)
    {
        printf("0\n");
        return;
    }

    int l{side+1};
    int r{n-side};
    int res{n-(side<<1)};

    int cnt[26];
    for(int i{0}; i<26; ++i) cnt[i]=0;
    for(int i{l}; i<=r; ++i) ++cnt[s[i]-'a'];

    int cnt_l[26];
    for(int i{0}; i<26; ++i) cnt_l[i]=0;
    for(int i{l}; i<=r; ++i)
    {
        int x{s[i]-'a'};
        ++cnt_l[x];
        if((cnt_l[x]<<1)>cnt[x])
        {
            res=min(res, r-i+1);
            break;
        }
    }

    int cnt_r[26];
    for(int i{0}; i<26; ++i) cnt_r[i]=0;
    for(int i{r}; i>=l; --i)
    {
        int x{s[i]-'a'};
        ++cnt_r[x];
        if((cnt_r[x]<<1)>cnt[x])
        {
            res=min(res, i-l+1);
            break;
        }
    }

    if((r-l+1)>>1==res)
    {
        int l1{(r+l)>>1};
        int r1{(r+l+1)>>1};
        if(l1==r1)
        {
            --l1;
            --r1;
        }

        while(s[l1]==s[r1])
        {
            --res;
            --l1;
            ++r1;
        }
    }

    printf("%d\n",res);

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
