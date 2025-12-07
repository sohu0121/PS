#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    cin.tie(0);
    cout.tie(0);
    ios_base::sync_with_stdio(false);
    int n, t;
    cin >> n >> t;

    vector<vector<pair<int, int>>> g;
    g.resize(n + 1);

    for (int i = 0; i < n - 1; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        g[a].push_back({b, c});
        g[b].push_back({a, c});
    }

    while (t--)
    {
        int k, v;
        int cnt = 0;
        cin >> k >> v;

        vector<bool> visit;
        visit.resize(n + 1);

        queue<int> q;
        q.push(v);
        visit[v] = true;

        while (!q.empty())
        {
            int x = q.front();
            q.pop();

            for (pair<int,int> i : g[x])
            {
                if (k <= i.second && visit[i.first] == false)
                {
                    cnt++;
                    q.push(i.first);
                    visit[i.first] = true;
                }
            }
        }
        cout << cnt << "\n";
    }
}