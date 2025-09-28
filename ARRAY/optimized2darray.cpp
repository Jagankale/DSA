#include<iostream>
using namespace std;

int main()
{
    int arr[3][3] = {
        {0, 0, 2},
        {2, 1, 2},
        {5, 0, 4}
    };

    const int n = 3;
    bool firstRowZero = false, firstColZero = false;

    // Step 1: Check if first row has zero
    for(int j = 0; j < n; j++)
        if(arr[0][j] == 0)
            firstRowZero = true;

    // Step 1: Check if first column has zero
    for(int i = 0; i < n; i++)
        if(arr[i][0] == 0)
            firstColZero = true;

    // Step 2: Use first row/col to mark zero positions
    for(int i = 1; i < n; i++)
        for(int j = 1; j < n; j++)
            if(arr[i][j] == 0) {
                arr[i][0] = 0;
                arr[0][j] = 0;
            }

    // Step 3: Zero cells based on marks
    for(int i = 1; i < n; i++)
        for(int j = 1; j < n; j++)
            if(arr[i][0] == 0 || arr[0][j] == 0)
                arr[i][j] = 0;

    // Step 4: Zero first row if needed
    if(firstRowZero)
        for(int j = 0; j < n; j++)
            arr[0][j] = 0;

    // Step 5: Zero first column if needed
    if(firstColZero)
        for(int i = 0; i < n; i++)
            arr[i][0] = 0;

    // Output result
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }

    return 0;
}

// time comp = o(n^2)
// space comp = O(1)
