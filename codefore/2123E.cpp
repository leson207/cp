#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


auto calc() -> void
{
	int n;
	cin>>n;

	vector<int> cnt(n+1);
	for (int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		cnt[x]++;
	}
	int mex{-1};
	int capital{0};
	vector<int> later;
	for (int i=0;i<cnt.size(); i++)
	{
		if (mex<0 && cnt[i]==0) mex=i;
		if (mex<0)
		{
			capital+=max(0, cnt[i]-1);
			later.push_back(cnt[i]);
		}
		else capital+=cnt[i];
	}
	sort(later.begin(), later.end());
	int pos = -1;
	for (int k=0; k<=n; k++)
	{
		if (k>capital)
		{
			// count of < mex - ( k - capital)
			cout << later.size() - (k-capital) +1 << " ";
			continue;
		}
		if (k<=capital)
		{
			while (pos+1<later.size() && later[pos+1]<=k) pos++;
			cout << pos+ 1 +1<< " ";
			// count number of < mex that have count < k
		}
		// find number of element < mex, have count > k and <capital
	}
	cout <<"\n";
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