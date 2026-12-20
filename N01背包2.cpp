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
	int n, m;//总钱数，购买物品数
	cin >> n >> m;
	vector<int>v(m + 1, 0);//价格
	//w重要度
	vector<int>comein(m + 1, 0);
	for (int i = 1;i < m + 1;i++)
	{
		int temp;
		cin >> v[i] >> temp;
		comein[i] = temp * v[i];
	}
	vector<int>dp(n + 1,0);
	for (int i = 1;i < m + 1;i++)
	{
		for (int j = n;j >= v[i];j--)
		{
			dp[j] = max(dp[j], dp[j - v[i]] + comein[i]);
		}
	}cout << dp[n];
	return 0;
}