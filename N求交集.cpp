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
	int cnt = 0;
	int l, r;
	int zuo = 0, you = N;
	while (M--)
	{
		cin >> l >> r;
		zuo = max(l, zuo);
		you = min(r, you);
	}
	if (zuo <= you)
	{
		cnt = you - zuo + 1;
	}
	else cnt = 0;
	cout << cnt;
	return 0;
}