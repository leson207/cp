#include <stdio.h>

constexpr int lim{100000};

int n;
int ok[lim+1];
int prime[lim+2];

auto solve() -> void
{
	scanf("%d", &n);

	int p{prime[(n+2)/3]};
	for(int i{1}; i<=n; ++i) ok[i]=0;

	ok[p]=1;
	printf("%d ", p);
	for(int i=1; p-i>=1 && p+i<=n; ++i)
	{
		ok[p-i]=1;
		ok[p+i]=1;
		printf("%d %d ", p-i, p+i);
	}
	for(int i{1}; i<=n; ++i)
		if(ok[i]==0) printf("%d ", i);

	printf("\n");

	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

	prime[1]=0;
	for(int i{2}; i<=lim+1; ++i) prime[i]=1;

	for(int i{2}; i*i<=lim+1; ++i)
		for(int j{i*i}; j<=lim; j+=i) prime[j]=0;

	for(int i=lim; i>=1; --i)
	{
		if(prime[i]==1) prime[i]=i;
		else prime[i]=prime[i+1];
	}

	int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
