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
	int H, N;
	cin >> H >> N;
	int maxx = 1e8;
	//a生命，b魔法
	vector<int>a(N + 1, 0);
	vector<int>b(N + 1, 0);
	vector<int>dp(H + 1, maxx);
	dp[0] = 0;
	for (int i = 1;i < N + 1;i++)
	{
		cin >> a[i] >> b[i];
	}
	for (int i = 1;i < H + 1;i++)
	{
		for (int j = 1;j < N + 1;j++)
		{
			int cur = max(0, i - a[j]);
			dp[i] = min(dp[i], dp[cur] + b[j]);
		}
	}
	cout << dp[H];
	return 0;
}