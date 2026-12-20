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
#include<climits>

using i64 = long long;
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, K;
	cin >> N >> K;
	vector<int>h(N + 1, 0);
	for (int i = 1;i < N + 1;i++)cin >> h[i];
	vector<int>dp(N + 1,0);
	dp[1] = 0;
	dp[2] = abs(h[1] - h[2]);
	for (int i = 3;i < N + 1;i++)
	{
		int cur = INT_MAX;
		for (int j = 1;i-j>=1&&j<=K;j++)
		{
			int temp = abs(h[i] - h[i - j]);
			cur = min(dp[i - j] + temp, cur);
		}
		dp[i] = cur;
	}
	cout << dp[N];
	return 0;
}