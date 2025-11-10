#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>

using namespace std;


auto calc() -> void
{
	long long n, m;
    cin>>n>>m;

    vector<long long> v(n+1,1);
    long long sum{1ll *n*(n+1)/2};

    if (sum < m)
    {
        cout << -1 << "\n";
        return;
    }

    for(int i=n; i>1; i--)
    {
        long long diff = sum - m;
        long long move = min (diff, v[i]);
        v[i]-=move;
        v[i-1]+=move;
        sum-=move;
    }
    
    if (sum!=m)
    {
        cout << -1 << "\n";
        return;
    }

    stack<long long> s;
    vector<long long> res(1);
    for (int i=n; i>=1; --i)
    {
        s.push(i);
        for (int j=1; j<=v[i]; ++j)
        {
            res.push_back(s.top());
            s.pop();
        }
    }
    cout<<res[1]<<"\n";
    for (int i=1; i<n; i++) cout << res[i] << " " << res[i+1] << "\n";
	return;
}

auto main() -> int
{
	// cin.tie(0);
	// cout.tie(0);
	ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) calc();

	return 0;
}
