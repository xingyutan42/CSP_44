//#include <iostream>
//#include<algorithm>
//#include<string>
//#include<cmath>
//#include <set>
//#include<map>
//#include<queue>
//#include<vector>
//#include<cstring>
//using i64 = long long;
////#include<bits/stdc++.h>
//using namespace std;
//
//void dfs(int a, int b, vector<vector<int>>& mapp, vector<bool>& visit)
//{
//
//}
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	int N, M;
//	cin >> N >> M;
//	vector < vector<int>>mapp(N + 1);
//	vector<bool>visit(N + 1);
//	vector<pair<int, int>>road(M);
//	int res = 0;
//	for (int i = 0;i < M;++i)
//	{
//		int a, b;
//		cin >> a >> b;
//		mapp[a].push_back(b);
//		mapp[b].push_back(a);
//		road[i] = { a,b };
//	}
//	visit[1] = true;
//	dfs(1, 1, mapp, visit);
//
//	return 0;
//}