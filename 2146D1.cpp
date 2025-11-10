#include <iostream>
#include <vector>
#include <math.h>

using namespace std;


auto calc() -> void
{
    int l,r;
    cin>>l>>r;

    if (r==0)
    {
        cout << 0 << '\n';
        cout << 0 << '\n';
        return;
    }
    
    vector<int> v(r+1);
    for(int i=l; i<=r; i++) v[i]=i;
    while(true)
    {
        int k=log2(r)+1;
        int pk=pow(2,k);
        int pk1=pow(2,k-1);
        for(int i=pk1; i<=r; i++)
        {
            swap(v[i], v[pk-1-i]);
        }
        r = pk1 - (r - pk1+1) - 1;
        if(r<=0) break;
    }

    long long res{0};
    for(int i=0;i<v.size();i++)
    {
        res+=(v[i]|(i+l));
    }

    cout<<res<<'\n';
    for(int i=0; i<v.size(); i++) cout<<v[i]<<' ';
    cout<<'\n';
	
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
