#include <iostream>
using namespace std;

int main()
{
	int arr[] = {1000,800,700,700,450,400,123,300,200};
	int i;
	int size = sizeof(arr) / sizeof(arr[i]);
	cout << size << endl;
	for(i = 0; i < size - 1;)
	{
		if(arr[i] <= arr[i+1])
		{
			//cout << endl << "i = " << i;
			i++;
		}
		else
			break;
	}
	cout << "i = " << i;
	if(i == size - 1 && arr[size - 1] >= arr[size - 2])
		cout << "\nArray is Sorted in Ascending Order\n";
	else 
	{
		int j;
		for(j = 0; j < size - 1;)
		{

			if(arr[j] >= arr[j+1])
			{	
				//cout << endl << "j= " << j;
				j++;
			}
			else
				break;
		}
		cout <<"\nj = "<< j << endl;
		if(j == size - 1 && arr[size - 1] <=  arr[size -2])
			cout << "Array sorted Descending Order\n";
		else
			cout << "Array not sorted\n";
	}

	return 0;
}
