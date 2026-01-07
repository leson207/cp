#include <stdio.h>
#include <deque>

using namespace std;

int q;

auto solve() ->void
{
	scanf("%d", &q);

	int p{0};
	deque<unsigned int> d[2];
	unsigned long long sum{0};
	unsigned long long rizzi[2]{0};

	while(q--)
	{
		int s;
		scanf("%d", &s);
		if(s==1)
		{
			unsigned int back{d[p].back()};
			d[p].pop_back();
			d[p].push_front(back);
			rizzi[p]=rizzi[p]+sum-1llu*d[p].size()*back;

			unsigned int front{d[1-p].front()};
			d[1-p].pop_front();
			d[1-p].push_back(front);
			rizzi[1-p]=rizzi[1-p]-sum+1llu*d[1-p].size()*front;
		}
		else if(s==2)
		{
			p=1-p;
		}
		else if(s==3)
		{
			unsigned int k;
			scanf("%u", &k);

			sum+=k;

			d[p].push_back(k);
			rizzi[p]=rizzi[p]+1llu*d[p].size()*k;

			d[1-p].push_front(k);
			rizzi[1-p]=rizzi[1-p]+sum;
		}

		printf("%llu\n", rizzi[p]);
	}

	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);
	
	int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
