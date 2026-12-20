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
	int N;
	cin >> N;
	vector<int>h(N + 1, 0);
	for (int i = 1;i < N + 1;i++)cin >> h[i];
	vector<int>dp(N + 1, 0);
	dp[2] = abs(h[2] - h[1]);
	dp[1] = 0;
	for (int i = 3;i < N + 1;i++)
	{
		int move_2 = dp[i - 2] + abs(h[i] - h[i - 2]);
		int move_1 = dp[i - 1] + abs(h[i] - h[i - 1]);
		dp[i] = min(move_1, move_2);
	}
	cout << dp[N];
	return 0;
}