#include <bits/stdc++.h>
using namespace std;

struct State {
    long long c, v;
    vector<int> ops;
};

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long k, x;
        cin >> k >> x;

        long long total = (1LL << (k + 1)) + 1;
        long long target_c = x;
        long long target_v = total - x;

        queue<State> q;
        map<pair<long long, long long>, bool> visited;

        State start = {(1LL << k), (1LL << k) + 1, {}};
        q.push(start);
        visited[{start.c, start.v}] = true;

        while (!q.empty())
        {
            State curr = q.front();
            q.pop();

            if (curr.c == target_c && curr.v == target_v)
            {
                cout << curr.ops.size() << endl;
                for (int op : curr.ops)
                    cout << op << " ";
                cout << endl;
                break;
            }

            // Operation 1: Chocola gives half to Vanilla
            if (curr.c % 2 == 0)
            {
                long long new_c = curr.c / 2;
                long long new_v = curr.v + curr.c / 2;

                if (!visited[{new_c, new_v}])
                {
                    visited[{new_c, new_v}] = true;
                    State next = {new_c, new_v, curr.ops};
                    next.ops.push_back(1);
                    q.push(next);
                }
            }

            // Operation 2: Vanilla gives half to Chocola
            if (curr.v % 2 == 0)
            {
                long long new_c = curr.c + curr.v / 2;
                long long new_v = curr.v / 2;

                if (!visited[{new_c, new_v}])
                {
                    visited[{new_c, new_v}] = true;
                    State next = {new_c, new_v, curr.ops};
                    next.ops.push_back(2);
                    q.push(next);
                }
            }
        }
    }

    return 0;
}
