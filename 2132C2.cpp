#include <iostream>
#include <vector>

using namespace std;

auto calc(int n, int k) -> void
{
    vector<int> v;
    int min_k=0;
    while (n>0)
    {
        min_k+=n%3;
        v.push_back(n%3);
        n/=3;
    }
    if (min_k>k)
    {
        cout<<-1<<"\n";
        return;
    }
    for (int i=v.size()-1; i>=1; --i)
    {
        int tmp;
        if (min_k + v[i]*2 <=k)
        {
            tmp =v[i];
        }
        else
        {
            tmp = (k - min_k)/2;
        }
        min_k += tmp*2;
        v[i-1] += tmp*3;
        v[i] -= tmp;
        if(k-min_k<2) break;
    }
    long long stack=1;
    long long cost=0;
    for (int i=0; i<v.size(); ++i)
    {
        cost += v[i]*(3*stack + i*stack/3);
        stack*=3;
    }
    cout<<cost<<"\n";
}

auto main() -> int
{
    int t;
    cin>>t;
    for (int i=0;i<t;++i)
    {
    	int n,k;
    	cin>>n>>k;
	calc(n,k);
    }
    return 0;
}
