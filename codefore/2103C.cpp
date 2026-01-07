#include <iostream>

using namespace std;

int n,k;
int a[200002];

auto solve() ->void
{
	cin>>n>>k;
	for(int i{1}; i<=n; ++i) cin>>a[i];
	
	string res{"NO"};
	int min_pos_left{0};
	int min_pos_right{0};

	{
		int cnt{0};
		int p_cnt{0};
		int pos_left{0};
		for(int i{1}; i<=n; ++i)
		{
			if(a[i]<=k) cnt++;
			if(cnt*2>=i)
			{
				if (min_pos_left==0) min_pos_left=i;

				if (i!=n && pos_left!=0 && (cnt-p_cnt)*2>=i-pos_left)
				{
					res="YES";
					break;
				}

				pos_left=i;
				p_cnt=cnt;
			}
		}
	}

	{
		int cnt{0};
		int p_cnt{0};
		int pos_right{0};
		for(int i{n}; i>=1; --i)
		{
			if(a[i]<=k) cnt++;
			if(cnt*2>=n-i+1)
			{
				if (min_pos_right==0) min_pos_right=i;

				if (i!=n && pos_right!=0 && (cnt-p_cnt)*2>=pos_right-i)
				{
					res="YES";
					break;
				}

				pos_right=i;
				p_cnt=cnt;
			}
		}
	}	if(min_pos_left!=0 && min_pos_right!=0 && min_pos_left+1<min_pos_right) res="YES";

	cout<<res<<'\n';

	return;
}

auto main() -> int
{
	// cin.tie(nullptr);
	// cout.tie(nullptr);
	// ios_base::sync_with_stdio(true);
	int t{1};
	cin>>t;
	while(t--) solve();

	return 0;
}
