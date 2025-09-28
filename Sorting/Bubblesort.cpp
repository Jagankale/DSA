#include<iostream>
using namespace std;

int main()
{
	int arr[] = {1,2,4,5,8,6,7};
	int size = sizeof(arr)/sizeof(arr[0]);
	bool swapped = 0;
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size-1-i; j++)
		{
			if(arr[j] < arr[j+1])
			{
				swap(arr[j],arr[j+1]);
				swapped = 1;
			}
		}
		/*if(swapped)
			break;
			*/
	}

	for(int i = 0; i < size; i++)
		cout << arr[i] << " ";
	cout << endl;
	return 0;

}