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
	int N, M;
	cin >> N >> M;
	vector<int>h(N + 1, 0);
	vector<int>dp(N + 1, 0);
	vector<bool>f(N + 1, false);
	for (int i = 0;i < M;i++)
	{
		int temp;
		cin >> temp;
		f[temp] = true;
	}
	dp[0] = 1;
	for (int i = 1;i < N + 1;i++)
	{
		if (i == 1)
		{
			if (!f[i])
			{
				dp[i] = 1;
				continue;
			}
		}
		if (f[i])
		{
			dp[i] = 0;
		}
		else
		{
			dp[i] = dp[i - 1] + dp[i - 2];
			dp[i] %= 1000000007;
		}
	}
	cout << dp[N]%1000000007;
	return 0;
}