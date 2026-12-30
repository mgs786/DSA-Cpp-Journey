
#include <iostream>
using namespace std;

int main()
{
    // Declare a 3x3 matrix to store nine integers
    int matrix[3][3];

    // Outer loop selects each row
    for(int i = 0; i < 3; i++)
    {
        // Inner loop selects each column within the current row
        for(int j = 0; j < 3; j++)
        {
            // Read the element at the current row and column
            cout << "Enter the element at row " << (i + 1)
                 << ", column " << (j + 1) << ": ";
            cin >> matrix[i][j];
        }
    }

    // Initialize the maximum with the first matrix element
    int maxElement = matrix[0][0];

    // Visit every row in the matrix
    for(int i = 0; i < 3; i++)
    {
        // Visit every column in the current row
        for(int j = 0; j < 3; j++)
        {
            // Update the maximum if a larger element is found
            if(matrix[i][j] > maxElement)
            {
                maxElement = matrix[i][j];
            }
        }
    }

    // Display the largest element in the matrix
    cout << "The maximum element in the matrix is: "
         << maxElement << endl;

    return 0;
}
