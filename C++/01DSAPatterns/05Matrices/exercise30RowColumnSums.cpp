
#include <iostream>
using namespace std;

int main()
{
    // Declare a 3x3 matrix to store nine integers
    int matrix[3][3];

    // Read the matrix elements row by row
    for(int i = 0; i < 3; i++)
    {
        // Visit each column in the current row
        for(int j = 0; j < 3; j++)
        {
            cout << "Enter the element at row " << (i + 1)
                 << " and column " << (j + 1) << ": " << endl;
            cin >> matrix[i][j];
        }
    }

    // Calculate the sum of each row and its corresponding column
    for(int i = 0; i < 3; i++)
    {
        // Reset both sums for the current row and column
        int sumOfRows = 0;
        int sumOfColumns = 0;

        // Traverse the selected row and column
        for(int j = 0; j < 3; j++)
        {
            // Keep the row index fixed and change the column
            sumOfRows += matrix[i][j];

            // Keep the column index fixed and change the row
            sumOfColumns += matrix[j][i];
        }

        // Print completed sums after the inner loop finishes
        cout << "The sum of row " << (i + 1)
             << ": " << sumOfRows << endl;

        cout << "The sum of column " << (i + 1)
             << ": " << sumOfColumns << endl;
    }

    return 0;
}
