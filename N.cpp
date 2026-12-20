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
//using i64 = long long;
using namespace std;
#define i64 long long
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin >> n;
	double S=0;
	int t = 1;
	while (t <= n)
	{

		S+=1.0/t;
		t++;
	}
	cout << S;
	return 0;
}