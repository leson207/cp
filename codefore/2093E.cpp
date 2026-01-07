#include <iostream>
#include <deque>

using namespace std;

int n,k;
int a[200001];
int cnt[200001];

bool check(int mex)
{
    int l{1};
    for(int i{1}; i<=k; ++i)
    {
        int c{0};
        for(int j{0}; j<mex; ++j) cnt[j]=0;
        for(; l<=n; ++l)
        {
            if (c==mex) break;
            if(a[l]<mex && cnt[a[l]]==0)
            {
                c++;
                cnt[a[l]]=1;
            }
            // cout << mex << " " << i << " " << l << " " << c << '\n';
        }
        if(c<mex) return false;
    }

    return true;
}

int binary_search(int l, int r)
{
    if (l==r) return l;

    int m{(l+r)/2};
    if (check(m)==1) return binary_search(m+1, r);
    else return binary_search(l ,m);
}

auto solve() -> void
{
    cin>>n>>k;

    for(int i{0}; i<=n; ++i) cnt[i]=0;
    for(int i{1}; i<=n; ++i)
    {
        cin>>a[i];
        if (a[i]<=n) cnt[a[i]]++;
    }

    int mex;
    for(int i{0}; i<=n; ++i)
    {
        if (cnt[i]<k)
        {
            mex=i;
            break;
        }
    }

    int res{binary_search(0, mex+1)};
    // int res{check(1)};

    cout<<res-1<<'\n';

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
