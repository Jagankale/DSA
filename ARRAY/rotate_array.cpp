#include<iostream>
using namespace std;

int main()
{
	int arr[] = {1,2,3,4,5,12,7,3};

	int size = sizeof(arr)/sizeof(arr[0]);
	int k = 5;

	for(int i = 0; i < k; i++)
	{
		int temp = arr[size - 1];
		for(int j = size - 1; j > 0; j--)
			arr[j] = arr[j - 1];
		arr[0] = temp;
	}

	for(int i = 0; i < size; i++)
		cout << arr[i] << " ";
}