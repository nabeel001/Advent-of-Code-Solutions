#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("input.txt", "r", stdin);

    vector<int> adjList[10000];
    string links;
    while (getline(cin, links))
    {
        int delimiterPos = links.find('-');
        int leftNode = stoi(links.substr(0, delimiterPos));
        string rightNodes = links.substr(delimiterPos + 1);

        string rightNode;
        stringstream ss(rightNodes);
        while (getline(ss, rightNode, ',')) 
        {
            adjList[leftNode].push_back(stoi(rightNode));
            adjList[stoi(rightNode)].push_back(leftNode);
        }
    }
    
    queue<int> qu;
    vector<int> visited(10000, 0);

    for (int i = 0; i < 10000; i++)
    {
        if (adjList[i].size() == 2 || adjList[i].size() == 3)
        {
            qu.push(i);
            visited[i] = 1;
        }
    }

    
    while(qu.size() > 1)
    {
        int node = qu.front();
        qu.pop();

        for (int neighbor : adjList[node])
        {
            if (visited[neighbor] == 0)
            {
                qu.push(neighbor);
                visited[neighbor] = 1;
            }
        }
    }

    cout << qu.front() << endl;

    return 0;
}