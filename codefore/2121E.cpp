#include <iostream>
#include <string>

using namespace std;

auto calc() -> void
{
    string l, r;
    cin>>l>>r;

    int n=l.size();
    l=l+'9';
    r=r+'0';

    int p;
    int s{0};
    for (p=0;p<n;p++)
    {
        if(l[p]==r[p]) s+=2;
        else if(l[p]+1==r[p] && l[p+1]=='9')
        {
            p++;
            s++;
            break;
        }
        else if(l[p]+1==r[p])
        {
            s++;
            cout<<s<<'\n';
            return;

        }
        else
        {
            cout<<s<<'\n';
            return;
        }
    }

    int l_cnt{0};
    for(int i=p;i<n;i++)
    {
        if(l[i]=='9') l_cnt++;
        else break;
    }
 
    int r_cnt{0};
    for(int i=p;i<n;i++)
    {
        if(r[i]=='0') r_cnt++;
        else break;
    }
    cout<<s+min(l_cnt, r_cnt)<<'\n';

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
