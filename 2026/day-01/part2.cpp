#include <bits/stdc++.h>
using namespace std;

class Compare
{
    public:
    bool operator()(pair<int, int> a, pair<int, int> b)
    {
        return a.second > b.second;
    }
};

int main()
{
    freopen("input.txt", "r", stdin);
    string id;
    vector<int> ids;

    while (getline(cin, id))
        ids.push_back(stoi(id));

    unordered_map<int, int> idCount;
    for (auto it: ids)
        idCount[it]++;

    priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> maxHeap;
    for (auto it: idCount)
        maxHeap.push({it.first, it.second});

    int productofthreeLeastFrequent = 1;
    for (int i = 0; i < 3 && !maxHeap.empty(); i++)
    {
        auto top = maxHeap.top();
        maxHeap.pop();
        productofthreeLeastFrequent *= top.first;
    }
    
    cout << productofthreeLeastFrequent << endl;

    return 0;
}