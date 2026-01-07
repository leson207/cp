#include <stdio.h>
#include <queue>

using namespace std;

struct Point
{
	int d,x,y;

	bool operator < (const Point& b) const
	{
		if(d<b.d) return true;
		if(d>b.d) return false;

		if(x<b.x) return false;
		if(x>b.x) return true;

		if(y<b.y) return false;
		if(y>b.y) return true;

		return false;
	}
};

int n;

auto solve() -> void
{
	scanf("%d", &n);

	int distance{2};
	priority_queue<Point> full;
	priority_queue<Point> partial;

	auto take_full=[&](){
		Point p = full.top();
		full.pop();

		partial.push({p.d-1, p.x+1, p.y});
		partial.push({p.d-1, p.x, p.y+1});
		partial.push({p.d-2-2, p.x+1, p.y+1});

		return p;
	};

	while(n--)
	{
		int x;
		scanf("%d", &x);

		if(!full.size())
		{
			for(int i{1}; i<=(distance>>1); i+=3)
			{
				full.push({-distance, i, distance-i});
				if((i<<1)!=distance)
					full.push({-distance, distance-i, i});
			}
			distance+=3;
		}

		Point p;
		if(x==0)
		{
			p = take_full(); 
		}
		else if(x==1)
		{
			if(!partial.size())
			{
				p = take_full();
			}
			else if(full.top()<partial.top())
			{
				p=partial.top();
				partial.pop();
			}
			else
			{
				p = take_full();
			}
		}

		printf("%d %d\n", p.x, p.y);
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
