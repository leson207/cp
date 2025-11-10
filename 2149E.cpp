#include <iostream>
#include <map>

using namespace std;

int a[200001];

auto calc() -> void
{
    int n, k, l, r;
    cin>>n>>k>>l>>r;

    for(int i=1; i<=n; i++) cin>>a[i];

    int ll{1};
    int rr{1};
    int l_color{0};
    int r_color{0};
    long long res{0};
    map<int,int> l_cnt, r_cnt;
    for (int i=1; i<=n; i++)
    {
        while(ll<=n && l_color<k)
        {
            l_cnt[a[ll]]++;
            if (l_cnt[a[ll]]==1) l_color++;
            ll++;
        }

        while(rr<=n && r_color<=k)
        {
           if (r_color<k || (r_color==k && r_cnt[a[rr]]!=0))
           {
               r_cnt[a[rr]]++;
               if(r_cnt[a[rr]]==1) r_color++;
               rr++;
           }
           else
           {
               break;
           }
        }
        if (l_color!=k) break;
        res += max(0, min(rr-1, i+r-1) - max(ll-1, i+l-1) + 1);

        l_cnt[a[i]]--;
        if (l_cnt[a[i]]==0) l_color--;

        r_cnt[a[i]]--;
        if (r_cnt[a[i]]==0) r_color--;

    }
    cout << res << "\n";
	return;
}

auto main() -> int
{
	// cin.tie(0);
	// cout.tie(0);
	// ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) calc();

	return 0;
}
