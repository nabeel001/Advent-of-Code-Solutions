#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("input.txt", "r", stdin);
    string barcode;
    vector<string> barcodes;

    while (getline(cin, barcode))
        barcodes.push_back(barcode);

    int totalInstructions = 0;

    for(auto it: barcodes)
    {
        int barcodeLength = it.length();

        for(int instructionLength=1; instructionLength <= barcodeLength; instructionLength++)
        {
            bool validInstructionLegnth = true;
            for(int i=0; i<instructionLength; i++)
            {
                int charIndex = i;
                unordered_set<char> uniqueChars;

                while(charIndex < barcodeLength)
                {
                    if(it[charIndex] != '?')
                        uniqueChars.insert(it[charIndex]);
                    
                    charIndex += instructionLength;
                }

                if(uniqueChars.size() > 1)
                {
                    validInstructionLegnth = false;
                    break;
                }
            }

            if(validInstructionLegnth)
            {
                totalInstructions += instructionLength;
                break;
            }
        }
    }

    cout << totalInstructions << endl;

    return 0;
}