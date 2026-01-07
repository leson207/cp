#include <iostream>
#include <string>

using namespace std;


auto calc() -> void
{
    int n;
    cin>>n;

    string s;
    cin >> s;

    bool ok{1};
    int cnt{0};
    bool state{s[0]=='1'};
    for (int i=0; i<n;i++)
    {
        if (s[i]=='0') cnt++;
        if(i==0) continue;
        if(s[i]=='0' && s[i-1]=='0') state=0;
        if(s[i]=='1' && s[i-1]=='1')
        {
            if (state && cnt%2==1) ok=false;
            state=true;
            cnt=0;
        }
    }

    if (state && cnt%2==1 && s[n-1]=='1') ok=false;

    cout << (ok ? "YES" : "NO") << '\n';
	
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
