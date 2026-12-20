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
	//01背包，倒序
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T, M;
	cin >> T >> M;
	//T总时间，M草药数量
	//时间、价值--价值最大化
	vector<int>cost(M + 1, 0);
	vector<int>price(M + 1, 0);
	vector<int>dp(T + 1, 0);
	for (int i = 1;i < M + 1;i++)
	{
		cin >> cost[i] >> price[i];
	}
	//先物品，在容量
	for (int i = 1;i <M+1;i++)
	{
		for (int j = T;j >= cost[i];j--)
		{
			dp[j] = max(dp[j],dp[j - cost[i]] + price[i]);
		}
	}
	cout << dp[T];
	return 0;
}