#include <bits/stdc++.h>
using namespace std;

char getNextFarthestCode(char currentCode, unordered_map<char, int> &programCodesMap, string &instructionSet)
{
    int currentCodePosition = instructionSet.find(currentCode);
    while(programCodesMap.find(instructionSet[currentCodePosition]) == programCodesMap.end())
    {
        currentCodePosition = (currentCodePosition - 1 + instructionSet.length()) % instructionSet.length();
    }
    
    return instructionSet[currentCodePosition];
}

int getDistanceToNextFarthestCode(char currentCode, char nextFarthestCode, string &instructionSet)
{
    int currentCodePosition = instructionSet.find(currentCode);
    int nextFarthestCodePosition = instructionSet.find(nextFarthestCode);

    if (nextFarthestCodePosition > currentCodePosition)
        return nextFarthestCodePosition - currentCodePosition;
    else
        return instructionSet.length() - currentCodePosition + nextFarthestCodePosition;
}

int main()
{
    freopen("input.txt", "r", stdin);

    string program;
    cin >> program;
    
    string instructionSet = "roygbv";
    int totalDistance = 0;
    int currentPosition = 0;

    unordered_map<char, int> programCodesMap;

    for(auto it: program)
        programCodesMap[it]++;

    while(!programCodesMap.empty())
    {
        char currentCode = instructionSet[currentPosition];
        char nextFarthestCode = getNextFarthestCode(currentCode, programCodesMap, instructionSet);
        int distanceToNextFarthestCode = getDistanceToNextFarthestCode(currentCode, nextFarthestCode, instructionSet);

        totalDistance += distanceToNextFarthestCode;
        currentPosition = instructionSet.find(nextFarthestCode);
        
        programCodesMap[nextFarthestCode]--;
        if (programCodesMap[nextFarthestCode] == 0)
            programCodesMap.erase(nextFarthestCode);
    }

    cout << totalDistance << endl;
    return 0;
}