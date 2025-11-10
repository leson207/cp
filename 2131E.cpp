#include <iostream>
#include <vector>

using namespace std;

auto calc(int n) -> void
{
    vector<int> a(n+2);
    vector<int> b(n+2);
    for (int i=1;i<=n;++i) cin>>a[i];
    for (int i=1;i<=n;++i) cin>>b[i];
    
    string res{"YES"};
    for (int i=n;i>=1;--i)
    {
        if (a[i]==b[i])
        {
            continue;
        }
        else if ((a[i]^a[i+1])==b[i])
        {
            continue;
        }
        else if ((a[i]^b[i+1])==b[i])
        {
            continue;
        }
        else
        {
            res = "NO";
            break;
        }
    }
    cout<<res<<"\n";

    return;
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
