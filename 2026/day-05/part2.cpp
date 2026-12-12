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

    int finalsum = 0;
    int currentValue = 0;

    queue<int> qu;
    vector<int> visited(10000, 0);

    qu.push(currentValue);
    visited[currentValue] = 1;

    while (!qu.empty())
    {
        int current = qu.front();
        qu.pop();

        for(int i = 0; i < buttonList.size(); i++)
        {
            int newValue = pressButton(current, buttonList[i]);
            if(to_string(newValue).length() > 4)
                continue;
            if(!visited[newValue])
            {
                visited[newValue] = 1;
                qu.push(newValue);
            }
        }
    }
    
    for(int i = 0; i < visited.size(); i++)
    {
        if(visited[i]) finalsum += i;
    }

    cout << finalsum << endl;

    return 0;
}