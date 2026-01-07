#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

int a[200001];

auto calc() -> void
{
    int n;
    cin>>n;

    long long s{0};
    for(int i=1; i<=n; i++)
    {
        cin>>a[i];
        if(i%2==1) s+=a[i];
        else s-=a[i];
    }

    long long res;
    if(n%2==1) res = s + n - 1;
    else res = s + n -2;

    int mi_odd=2e9+7;
    int mi_even=2e9+7;
    for(int i=1; i<=n; i++)
    {
        if (i%2==0)
        {
            res = max(res, s+i+2*a[i]-mi_odd);
            mi_even = min(mi_even, i-2*a[i]);
        }
        if(i%2==1)
        {
            res = max(res, s+i-2*a[i]-mi_even);
            mi_odd = min(mi_odd, i+2*a[i]);
        }
    }


    cout<<res<<'\n';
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
