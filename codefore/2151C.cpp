#include <iostream>
#include <vector>

using namespace std;

auto calc(int n) -> void
{
    vector<long long> v(2*n+1);
    for (int i=1; i<=2*n; ++i) cin>>v[i];

    vector<long long> sum_diff_odd(2*n+1);
    vector<int> sum_diff_even(2*n+1);
    for (int i=1; i<=2*n; ++i)
    {
	if (i%2==0)
	{
	    sum_diff_even[i] = sum_diff_even[i-1] + v[i] - v[i-1];
	    sum_diff_odd[i] = sum_diff_odd[i-1];
	}
	else
	{
	    sum_diff_odd[i] = sum_diff_odd[i-1] + v[i] - v[i-1];
	    sum_diff_even[i] = sum_diff_even[i-1];
	}
    }
    long long sum{0};
    for (int i=1; i<=n; ++i)
    {
	long long res{0};
	if (i%2==0)
	{
	    res = sum + sum_diff_odd[2*n-i+1] - sum_diff_odd[i];
	}
	else
	{
	    res = sum + sum_diff_even[2*n-i+1] - sum_diff_even[i];
	}
	sum += v[2*n-i+1] - v[i];
	cout<<res<<" ";
    }
    cout<<"\n";
}

auto main() -> int
{
    int t;
    cin>>t;
    for (int i=0;i<t;++i)
    {
    	int n;
    	cin>>n;
	calc(n);
    }
    return 0;
}
