#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("input.txt", "r", stdin);
    string barcodeSegement, barcode;

    while (getline(cin, barcodeSegement))
        barcode += barcodeSegement;

    int minimumInstructionLength = 0;
    int barcodeLength = barcode.length();

    for(int instructionLength=1; instructionLength <= barcodeLength; instructionLength++)
    {
        bool validInstructionLegnth = true;
        for(int i=0; i<instructionLength; i++)
        {
            int charIndex = i;
            unordered_set<char> uniqueChars;

            while(charIndex < barcodeLength)
            {
                if(barcode[charIndex] != '?')
                    uniqueChars.insert(barcode[charIndex]);
                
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
            minimumInstructionLength = instructionLength;
            break;
        }
    }

    cout << minimumInstructionLength << endl;

    return 0;
}