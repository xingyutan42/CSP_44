#include <iostream>
#include<algorithm>
#include<string>
#include<cmath>
#include <set>
#include<map>
#include<queue>
#include<vector>
#include<cstring>
using i64 = long long;
//#include<bits/stdc++.h>
using namespace std;


int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin >> n;
	string s;
	cin >> s;
	if (n < 26)
	{
		cout << "NO";
		return 0;
	}
	transform(s.begin(), s.end(), s.begin(), ::tolower);
	int mas = 0;
	for(char x:s)mas |= 1 << (x - 'a');
	if (mas == (1 << 26) - 1)cout << "YES";
	else cout << "NO";
	return 0;
}