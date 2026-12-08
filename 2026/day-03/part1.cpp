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

    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            if(forestRows[i][j] == '.')
                continue;
            for(int k=j+1; k<cols; k++)
            {
                if(forestRows[i][k] == '.')
                    continue;
                else
                {
                    int dimension = k - j;
                    if(i + dimension < rows && forestRows[i + dimension][j] == '#' && forestRows[i + dimension][k] == '#')
                    {
                        squareLayoutCount++;
                    }
                }
            }
        }
    }

    cout << squareLayoutCount << endl;

    return 0;
}