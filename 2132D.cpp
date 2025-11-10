#include <iostream>
#include <math.h>
#include <deque>

using namespace std;

auto p(int x, int y) -> long long
{
	if (y<0) return -1;
	if (y==0) return 1;
	if (y==1) return x;
	long long z{p(x,y/2)};
	if (y%2==0) return z*z;
	else return z*z*x;
}

auto len(long long x) -> int
{
	if(x==0) return 1;
	return log10(x)+1;
}

int dsum(long long x)
{
	int s{0};
	while(x>0)
	{
		s+=x%10;
		x/=10;
	}
	return s;
}

auto calc(long long l, long long r) -> long long
{
	if (l==r) return dsum(l);
	if (l>r) return 0;

	int length{len(r)};

	int suffix_len{len(r-l)};
	long long prefix=r/p(10,suffix_len-1)-1;
	
	long long m=prefix;
	for(int i{1}; i<=suffix_len-1; ++i) m=m*10+9;

	long long s{0};
	for(long long i{prefix-prefix%10}; i<=prefix; ++i)
	{
		s+=p(10, suffix_len-1)*dsum(i)+p(10,suffix_len-2)*45*(suffix_len-1);
	}
	return s+calc(m+1,r);
}

auto solve() -> void
{
	long long k;
	cin>>k;

	long long d{1};
	for(; d<=15; ++d)
	{
		long long tmp=p(10,d-1)*9ll*d;
		if (k>tmp) k=k-tmp;
		else break;
	}
	long long valid_number = k/d;
	long long r=p(10,d-1)+valid_number-1;
	long long res{calc(0,r)};
	
	int remain=k-valid_number*d;
	if(remain>0)
	{
		deque<int> s;
		long long tmp=r+1;
		while(tmp>0)
		{
			s.push_front(tmp%10);
			tmp/=10;
		}
		while(remain>0)
		{
			res+=s.front();
			s.pop_front();
			remain--;
		}
	}
	cout<<res<<'\n';
	return;
}

auto main() -> int
{
	// cin.tie(0);
	// cout.tie(0);
	// ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) solve();

	return 0;
}
