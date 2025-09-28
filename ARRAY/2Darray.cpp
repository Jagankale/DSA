// if arr ([i][j] = 0 )element is zero then make it row and col ele 0...
#include<iostream>
using namespace std;

int main()
{
	int arr[][3] = {
					{0,0,2},
					{2,1,2},
					{5,0,4}};

	int arrcpy[3][3];
	for(int i = 0; i < 3; i++)
		for(int j = 0; j < 3; j++)
		{
			arrcpy[i][j] = arr[i][j];
		}

	for(int i = 0; i < 3; i++)
	{
		for(int j = 0; j <3; j++)
		{
			if(arrcpy[i][j] == 0)
			{
				for(int k = 0; k < 3; k++)
					arr[i][k] = 0;

				for(int k = 0; k < 3; k++)
					arr[k][j] = 0;
			}
		}
	}

	for(int i = 0; i <3; i++)
	{
		for(int j = 0; j <3; j++)
			cout << arr[i] [j] << " ";
		cout << endl;
	}
	return 0;
}

// Time complexiety O(n^3)
// space complexiety O(n^2)