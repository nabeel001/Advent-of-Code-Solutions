#include <bits/stdc++.h>
using namespace std;

int pressButton(int currentValue, string button)
{
    string currentValueString = to_string(currentValue);

    if(button.length() == 1)
    {
        return stoi(to_string(currentValue) + button);
    }
    else if(button.length() == 2)
    {
        switch(button[0]){
            case '*': return currentValue * (button[1] - '0');
            case '/': return currentValue / (button[1] - '0');
        }
    }
    else if(button == "oct")
    {
        stringstream ss;
        ss << oct << currentValue;
        return stoi(ss.str());
    }
    else if(button == "bksp")
    {
        if(currentValueString.length() == 1)
            return 0;
        else
            return stoi(currentValueString.substr(0, currentValueString.length() - 1));
    }
    else
    {
        for(auto &it: currentValueString)
        {
            if(it == button[0]) it = button[3];
        }
        return stoi(currentValueString);
    }
}

int main()
{
    freopen("input.txt", "r", stdin);

    string buttons;
    getline(cin, buttons);

    vector<string> buttonList;

    string button;
    stringstream ss(buttons);
    while (getline(ss, button, ' '))
    {
        string sanitisedButton = button.substr(1,button.length()-2);
        buttonList.push_back(sanitisedButton);
    }

    int buttonsCount = buttonList.size();
    int finalsum = 0;
    unordered_set<int> uniqueValues;
    int currentValue = 0;

    for(int i=0; i<buttonsCount; i++)
    {
        int originalValueBeforeI = currentValue;
        currentValue = pressButton(currentValue, buttonList[i]);
        uniqueValues.insert(currentValue);
        for(int j=0; j<buttonsCount; j++)
        {
            int originalValueBeforeJ = currentValue;
            currentValue = pressButton(currentValue, buttonList[j]);
            uniqueValues.insert(currentValue);
            for(int k=0; k<buttonsCount; k++)
            {
                int originalValueBeforeK = currentValue;
                currentValue = pressButton(currentValue, buttonList[k]);
                uniqueValues.insert(currentValue);
                currentValue = originalValueBeforeK;
            }
            currentValue = originalValueBeforeJ;
        }
        currentValue = originalValueBeforeI;
    }

    for(auto it: uniqueValues)
        finalsum += it;

    cout << finalsum << endl;

    return 0;
}