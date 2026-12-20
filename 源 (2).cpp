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
//int res = 0;
////#include<bits/stdc++.h>
//using namespace std;
//
//void dfs(int a, int b, vector<vector<int>>& mapp, vector<bool>& visit,int c,int d,int & move_)
//{
//	visit[a] = true;
//	move_++;
//	
//	for (auto x : mapp[a])
//	{
//		if ((a == c && b == d) || (a == d && b == c))
//		{
//			continue;
//		}
//		if (!visit[x])
//		{
//			visit[x] = true;
//			dfs(x, b + 1, mapp, visit,c,d,move_);
//			visit[x] = false;
//		}
//	}
//}
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	int N, M;
//	cin >> N >> M;
//	//顶点&&路
//	vector < pair<int, int>>road;
//	
//	vector<vector<int>>mapp(N + 1);//邻接表，存地图
//	vector < bool>visit(N+1,false);//是否已经访问
//	for (int i = 0;i < M;i++)
//	{
//		int a, b;
//		cin >> a >> b;
//		mapp[a].push_back(b);
//		mapp[b].push_back(a);
//		road.push_back({ a,b });
//	}
//	for (const auto& x : road)
//	{
//		for (int i = 1;i < N + 1;i++)
//		{
//			visit[i] = false;
//		}
//		int move_ = 0;
//		dfs(1, 1, mapp, visit, x.first, x.second,move_);
//		if ((move_ < N))
//		{
//			res++;
//		}
//	}
//	cout << res << "\n";
//	return 0;
//
//    
//}