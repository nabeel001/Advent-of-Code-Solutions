#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("input.txt", "r", stdin);
    string forestRow;
    vector<string> forestRows;

    while (getline(cin, forestRow))
        forestRows.push_back(forestRow);

    int rows = forestRows.size();
    int cols = forestRows[0].size();
    int squareLayoutCount = 0;

    for (int x1 = 0; x1 < rows; x1++)
    {
        for (int y1 = 0; y1 < cols; y1++)
        {
            if (forestRows[x1][y1] == '.')
                continue;
            for (int x2 = x1; x2 < rows; x2++)
            {
                for (int y2 = y1 + 1; y2 < cols; y2++)
                {
                    if (forestRows[x2][y2] == '.')
                        continue;
                    else
                    {
                        int dy = y2 - y1;
                        int dx = x2 - x1;

                        int x3 = x1 + dy;
                        int y3 = y1 - dx;

                        int x4 = x2 + dy;
                        int y4 = y2 - dx;

                        if (x3 >= 0 && x3 < rows && y3 >= 0 && y3 < cols && x4 >= 0 && x4 < rows && y4 >= 0 && y4 < cols && forestRows[x3][y3] == '#' && forestRows[x4][y4] == '#')
                        {
                            squareLayoutCount++;
                        }
                    }
                }
            }
        }
    }

    cout << squareLayoutCount << endl;

    return 0;
}