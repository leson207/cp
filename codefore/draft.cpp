#include<iostream>

using namespace std;

constexpr int mod{998244353};

int a[30];
long long fac[500010], inv[500010];

auto p(int x, int y) -> int
{
	int res{1};
	while(y)
	{
		if(y&1) res=(1ll*res*x)%mod;
		x=(1ll*x*x)%mod;
		y>>=1;
	}

	return res;
}
void init()
{
    fac[0] = 1;
	for(int i = 1; i <= 500000; i ++) fac[i] = fac[i - 1] * i % mod;
    inv[500000] = p(fac[500000], mod - 2);
	for(int i = 500000; i >= 1; i --) inv[i - 1] = inv[i] * i % mod;
    
}

long long dp[500010];

int main()
{
	cin.tie(0);
	cout.tie(0);
    ios::sync_with_stdio(false);

	init();
    int t;

	cin >> t;
    while(t --)
	{
    	int n = 0;
    	for(int i = 1; i <= 26; i ++)
		{
    		cin >> a[i];
			n += a[i];
    	}
    	int l1 = (n + 1) >> 1;
		int l2 = n >> 1;

		dp[0] = 1;

		for(int i = 1; i <= n; i ++) dp[i] = 0;
    	for(int i = 1; i <= 26; i ++)
		{
    		if(!a[i]) continue;
    		for(int j = n; j >= a[i]; j --) 
    			dp[j] = (dp[j] + dp[j - a[i]]) % mod;
    	}
    	long long ans = dp[l2] * fac[l1] % mod * fac[l2] % mod;
    	for(int i = 1; i <= 26; i ++) ans = ans * inv[a[i]] % mod;
    	cout << ans << '\n';
    }
    return 0;
}
