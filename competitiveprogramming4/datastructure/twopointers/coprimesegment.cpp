#include <bits/stdc++.h>
using namespace std;

struct Node
{
    long long value;
    long long point;
};

int main()
{
    int n;
    cin >> n;
    vector<long long> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    int res = INT_MAX;

    stack<Node> first;
    stack<Node> second;

    for (int i = 0; i < n; i++)
    {
        if (second.empty())
            second.push(Node{arr[i], arr[i]});
        else
            second.push(Node{arr[i], gcd(arr[i], second.top().point)});

        int currPoint = 0;

        if (first.empty() && !second.empty()) currPoint = second.top().point;
        else if (second.empty() && !first.empty()) currPoint = first.top().point;
        else if (!first.empty() && !second.empty()) currPoint = gcd(second.top().point, first.top().point);
        else currPoint = -1;

        if (currPoint == 1 && first.empty()) {
            while (!second.empty())
            {
                Node n = second.top();
                if (first.empty())
                    n.point = n.value;
                else
                    n.point = gcd(n.value, first.top().point);
                second.pop();
                first.push(n);
            }
        }

        while ((!first.empty() || !second.empty()) && currPoint == 1)
        {
            res = min(res, (int)(first.size() + second.size()));
            first.pop();
            if (first.empty() && !second.empty()) currPoint = second.top().point;
            else if (second.empty() && !first.empty()) currPoint = first.top().point;
            else if (!first.empty() && !second.empty()) currPoint = gcd(second.top().point, first.top().point);
            else currPoint = -1;

            if (first.empty()) {
                while (!second.empty())
                {
                    Node n = second.top();
                    if (first.empty())
                        n.point = n.value;
                    else
                        n.point = gcd(n.value, first.top().point);
                    second.pop();
                    first.push(n);
                }
            }
        }
    }

    if (res == INT_MAX) cout << -1;
    else cout << res;
}