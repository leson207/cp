#include <iostream>
#include <numeric>
#include <vector>

using namespace std;


auto calc() -> void
{
	int n;
	cin>>n;
	vector<int> p(n+1);
	vector<int> s(n+1);

	for (int i=1;i<=n;i++) cin>>p[i];
	for (int i=1;i<=n;i++) cin>>s[i];

	if (p[n]!=s[1])
	{
		cout << "NO" << "\n";
		return;
	}


	vector<long long> a(n+1);
	for (int i=1;i<=n;i++) a[i] = 1ll*p[i]*s[i]/gcd(p[i],s[i]);

	int ok=1;
	if (a[1]!=p[1]) ok=0;
	if( a[n]!=s[n]) ok=0;
	for (int i=2;i<=n;i++)
	{
		if (gcd(p[i-1], a[i])!=p[i])
		{
			ok=0;
			break;
		}
	}

	for (int i=n-1;i>1;i--)
	{
		if (gcd(s[i+1], a[i])!=s[i])
		{
			ok=0;
			break;
		}
	}
	if (ok) cout << "YES" << "\n";
	else cout << "NO" << "\n";
	return;
}

auto main() -> int
{
	cin.tie(0);
	cout.tie(0);
	ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) calc();

	return 0;
}