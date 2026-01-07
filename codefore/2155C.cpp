#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>

using namespace std;

int a[100001];

int compute(int n, char c)
{
    char s[n+1];
    s[1]=c;
    for (int i=1; i<n; i++)
    {
        if (a[i]+1==a[i+1])
        {
            if (s[i]!='L') return 0;
            s[i+1]='L';
        }
        else if (a[i]-1==a[i+1])
        {
            if (s[i]!='R') return 0;
            s[i+1]='R';
        }
        else if (a[i]==a[i+1])
        {
            if (s[i]=='L') s[i+1]='R';
            else if (s[i]=='R') s[i+1]='L';
        }
        else
        {
            return 0;
        }
    }

    vector<int> l(n+2);
    vector<int> r(n+2);
    for (int i=1;i<=n; i++)
    {
        if (s[i]=='L') l[i]=l[i-1]+1;
        else l[i]=l[i-1];
    }
    for (int i=n; i>=1; i--)
    {
        if (s[i]=='R') r[i]=r[i+1]+1;
        else r[i]=r[i+1];
    }
    for (int i=1; i<=n; i++)
    {
        if (a[i]!=l[i]+r[i]) return 0;
    }
    return 1;
}

auto calc() -> void
{
    int n;
    cin>>n;
    for(int i=1; i<=n; i++) cin>>a[i];

    int res = compute(n, 'L') + compute(n, 'R');
    cout << res << "\n";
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
