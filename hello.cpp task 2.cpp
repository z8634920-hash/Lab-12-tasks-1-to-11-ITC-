
// Name: Muhammad Zoraiz
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int rows, row, col;

    cout << "Enter number of rows: ";
    cin >> rows;

    if(rows <= 0)
    {
        cout << "Invalid number of rows";
    }
    else
    {
        for(row = 1; row <= rows; row++)
        {
            for(col = 1; col <= row; col++)
            {
                cout << col << " ";
            }

            cout << endl;
        }
    }

    return 0;
}
