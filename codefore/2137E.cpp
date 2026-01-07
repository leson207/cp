#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

int a[200001];
int cnt[200001];

auto calc() -> void
{
    int n,k;
    cin>>n>>k;


    for(int i=1;i<=n;i++) cin>>a[i];

    if(k==0)
    {
        int s{0};
        for(int i=1;i<=n;i++) s+=a[i];
        cout<<s<<'\n';
        return;
    }

    // frist operation
    {
        for(int i=0;i<=n;i++) cnt[i]=0;
        for(int i=1;i<=n;i++) cnt[a[i]]++;

        int mex_a;
        for(int i=0;i<=n;i++)
        {
            if(cnt[i]==0)
            {
                mex_a=i;
                break;
            }
        }

        for(int i=1;i<=n;i++)
            if(a[i]>mex_a || cnt[a[i]]>=2) a[i]=mex_a;

        if(k==1)
        {
            long long s{0};
            for(int i=1;i<=n;i++) s+=a[i];
            cout<<s<<'\n';
            return;
        }
    }
 

    // rest operation
    {
        for(int i=0;i<=n;i++) cnt[i]=0;
        for(int i=1;i<=n;i++) cnt[a[i]]++;

        int mex_a;
        for(int i=0;i<=n;i++)
        {
            if(cnt[i]==0)
            {
                mex_a=i;
                break;
            }
        }

        for(int i=1;i<=n;i++)
            if(a[i]>mex_a || cnt[a[i]]>=2) a[i]=mex_a;


        for(int i=0;i<=n;i++) cnt[i]=0;
        for(int i=1;i<=n;i++) cnt[a[i]]++;

        int mex_a_next;
        for(int i=0;i<=n;i++)
        {
            if(cnt[i]==0)
            {
                mex_a_next=i;
                break;
            }
        }

        long long s{0};
        for(int i=1;i<=n;i++)
        {
            if (a[i]!=mex_a) s+=a[i];
            else if(k%2==1 && cnt[a[i]]>1) s+=mex_a_next;
            else s+=mex_a;
        }

        cout<<s<<'\n';
   }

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
