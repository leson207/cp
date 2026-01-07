#include <stdio.h>
#include <algorithm>

using namespace std;

int n, k, q;

char s[1000002];
char t[1000002];

int f[1000002];
int p[26][1000002];

auto solve() ->void
{
	scanf("%d%d%s", &n, &k, &s[1]);

	for(int i{0}; i<k; ++i)
	{
		p[i][n+1]=n+1;
		for(int j{n}; j>=0; --j)
		{
			if(s[j]-'a'==i) p[i][j]=j;
			else p[i][j]=p[i][j+1];
		}
	}

	f[n+1]=0;
	for(int i{n}; i>=1; --i)
	{
		int ma{i+1};
		for(int j{0}; j<k; ++j) ma=max(ma, p[j][i+1]);
		f[i]=f[ma]+1;
	}

	scanf("%d", &q);
	while(q--)
	{
		scanf("%s", &t[1]);

		int pos{0};
		for(int i{1}; t[i]!='\0'; ++i)
		{
			pos=p[t[i]-'a'][pos+1];
			if(pos==n+1) break;
		}

		printf("%d\n", f[pos]);
	}
	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);
	
	int t{1};
	// scanf("%d", &t);
	while(t--) solve();

	return 0;
}
