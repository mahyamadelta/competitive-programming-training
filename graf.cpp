#include <bits/stdc++.h>
using namespace std;

const int MAXV = 1000;
const int INF = 1e9;

int V, E;
vector<pair<int, int>> ADJ[MAXV + 5];
int dist[MAXV + 5];
int prv[MAXV + 5];
priority_queue<pair<int, int>> pq;

int main()
{
    cin >> V >> E;
    for (int i = 0; i < E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        u--;
        v--;
        ADJ[u].push_back({v, w});
        ADJ[v].push_back({u, w});
    }
    int start, finish;
    cin >> start >> finish;
    start--;
    finish--;
    for (int i = 0; i < V; i++)
        dist[i] = INF;

    dist[start] = 0;
    pq.push({0, start});
    while (!pq.empty())
    {
        auto [curDist, curNode] = pq.top();
        pq.pop();
        for (auto [nextNode, weight] : ADJ[curNode])
        {
            if (dist[nextNode] <= dist[curNode] + weight)
                continue;
            dist[nextNode] = dist[curNode] + weight;
            pq.push({dist[nextNode], nextNode});
        }
    }

    cout << dist[finish] << endl;
    return 0;
}

/*
4 5
1 2 5
1 3 3
2 3 1
2 4 4
3 4 8

*/