#include <iostream>
using namespace std;
int main()
{
    const int total_rows = 3;
    const int total_columns = 3;

    int regularRate, evRate, handicapRate;

    cout << "Please enter rates (regular, Ev, Handicap)";
    cin >> regularRate >> evRate >> handicapRate;

    cout << "Enter 4 occupied spots (row, column:\n";
    int occRow1, occCol1, occRow2, occCol2;
    int occRow3, occCol3, occRow4, occCol4;

    cin >> occRow1 >> occCol1;
    cin >> occRow2, occCol2;
    cin >> occRow3, occCol3;
    cin >> occRow4, occCol4;

    int totalEv = 0, totalHandicap = 0, totalRegular = 0;
    int occEv = 0, occHandicap = 0, occRegular = 0;
    long long totalRevenue = 0;

    cout << "\n Legend: E = Ev, H + Handicap, X = Occupied, 8 = Free\n\n";
        
    for (int currentRow = 1; currentRow <= total_rows; currentRow++)
    {
        for (int currentCol; currentCol <= total_columns; currentCol++)
        {
            char spotType;

            if (currentCol == 3)
            {
                spotType = "E";
                totalEv++;
            }
            else if (currentRow == 1)
            {
                spotType = "H";
                totalHandicap++;

            }
            else
            {
                spotType = "R";
                totalRegular++;
            }
            bool isOcc =
                (currentRow == occRow1 && currentCol == occCol1)
                (currentRow == occRow2 && currentCol == occCol2)
                (currentRow == occRow3 && currentCol == occCol3)
                (currentRow == occRow4 && currentCol == occCol4);

            if (isOcc)
            {
                cout << "x";
                if (spotType == 'e')
                {
                    occEv++;
                    totalRevenue += evRate;
                }
                else if (spotType == 'h')
                {
                    occHandicap++;
                    totalRevenue += handicapRate;
                }
                else
                {
                    occRegular++;
                    totalRevenue = regularRate;
                }

            }
            else
            {
                cout << spotType << " ;";
            }

        }
        cout << "\n";



    }
    cout << "\n----Summary----\n";
    cout << "EV Spot:" << totalEv << "(Occupied " << occEv << "\n";
    cout << "Handoicap Spots:" << totalHandicap << "(Occupied " << occHandicap << "\n";
    cout << "Regular Spots" << totalRegular << "(Occupied " << occRegular << "\n";
    cout << "Revenue:" << totalRevenue << "\n";

    return 0;

}

