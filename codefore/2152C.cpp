#include <iostream>
#include <vector>

using namespace std;

auto calc(int n, int q) -> void
{
    vector<int> v(n+1);
    vector<int> s(n+1);
    vector<int> sum_diff(n+1);
    for (int i=1; i<=n; ++i)
    {
	cin>>v[i];
	s[i] = v[i]+s[i-1];
	sum_diff[i] = sum_diff[i-1] + abs(v[i]-v[i-1]);
    }
    for (int i=0; i<q; ++i)
    {
	int l,r;
	cin>>l>>r;
	int all = r-l+1;
	int ones = s[r]-s[l-1];
	int zeros = all-ones;
	if (zeros%3!=0 || ones%3!=0)
	{
	    cout<<-1<<"\n";
	}
	else
	{
	    int interleave = 0;
	    if (sum_diff[r] - sum_diff[l] == r-l) interleave = 1;
	    cout<<all/3 + interleave <<"\n";
	}
    }
}

auto main() -> int
{
    int t;
    cin>>t;
    for (int i=0;i<t;++i)
    {
    	int n,q;
    	cin>>n>>q;
	calc(n,q);
    }
    return 0;
}
