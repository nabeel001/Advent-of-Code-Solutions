#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("input.txt", "r", stdin);

    string program;
    cin >> program;
    
    string instructionSet = "roygbv";
    int totalDistance = 0;
    int currentPosition = 0;

    for(auto it: program)
    {
        do
        {
            currentPosition = (currentPosition + 1) % instructionSet.length();
            totalDistance++;
        } while(instructionSet[currentPosition] != it);
    }

    cout << totalDistance << endl;
    return 0;
}