#include <iostream>
#include <math.h>

using namespace std;

long long a[200001];

auto solve() -> void
{
    int n;
    long long k;
    cin>>n>>k;

    string s;
    cin>>s;
    s = '0'+s;

    for(int i{1}; i<=n; ++i) cin>>a[i];
    for(int i{1}; i<=n; i++) if(s[i]=='0') a[i]=-k;

    int p{0};
    bool ok{false};
    while(p<=n)
    {
        while(p<=n && s[p]=='0') p++;
        int l{p};
        while(p<=n && s[p]=='1') p++;
        int r{p-1};

        long long mi{0};
        long long sum{0};
        for(int i{l}; i<=r; ++i)
        {
            sum+=a[i];
            if(sum-mi==k) ok=true;
            else if (sum-mi>k)
            {
                cout<<"NO"<<'\n';
                return;
            }
            mi=min(mi, sum);
        }
    }

    if (ok==true)
    {
        cout<<"YES"<<'\n';
        for(int i{1}; i<=n; ++i) cout << a[i] << " ";
        cout << '\n';

        return;
    }

    {
        int p{1};
        while(p<=n && s[p]=='1') p++;
        int l{p-1};
        int mark{p};
        while(p<=n && s[p]=='0') p++;
        int r{p};

        if(mark>n)
        {
            cout << "NO" << '\n';
            return;
        }
 
        long long s_l{0};
        long long ma_l{0};
        while(l>=1 && s[l]=='1')
        {
            s_l+=a[l];
            ma_l=max(ma_l, s_l);
            l--;
        }

        long long s_r{0};
        long long ma_r{0};
        while(r<=n && s[r]=='1')
        {
            s_r+=a[r];
            ma_r=max(ma_r, s_r);
            r++;
        }

        a[mark]=k-(ma_l+ma_r);

        cout<<"YES"<<'\n';
        for(int i{1}; i<=n; ++i) cout << a[i] << " ";
        cout << '\n';
    }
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
