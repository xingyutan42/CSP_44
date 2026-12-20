#include <iostream>
#include<algorithm>
#include<string>
#include<cmath>
#include <set>
#include<map>
#include<queue>
#include<vector>
#include<iomanip>
#include<cstring>
using i64 = long long;
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin >> n;
	map<int, int>h;
	int maxx=0, minn=INT_MAX;
	for (int i = 0;i < n;i++)
	{
		int temp;
		cin >> temp;
		h[temp]++;
		maxx = max(maxx, temp);
		minn = min(minn, temp);
	}
	int len = maxx - minn + 1;
	vector<int>dp(len+1, 0);
	dp[1] = minn * h[minn];
	for (int i = 2;i < len + 1;i++)
	{
		int cur = minn + i - 1;
		dp[i] = max(dp[i - 1], dp[i - 2] + cur * h[cur]);
	}
	cout << dp[len];
	return 0;
}