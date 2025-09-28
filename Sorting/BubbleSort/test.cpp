#include<iostream>
using namespace std;

int main()
{
	int arr [100];
	int n;

	cout << "How many Elements \n";
	cin  >> n;

	cout <<"Enter "<< n <<" Elements \n";
	for(int i = 0; i < n; i++)
		cin >> arr[i];
/*
	for(int i = 0; i < n; i++)
		for(int j = n-1; j > i; j--)
			if(arr[j] < arr[j-1])
				swap(arr[j], arr[j-1]);

	for(int i = n-1; i >= 0; i--) ***
		for(int j = n-1; j >= n-i; j--) 
			if(arr[j] < arr[j-1])
				swap(arr[j], arr[j-1]);
	for(int i = 0; i < n; i++)
		for(int j = 0; j < n-1-i; j++)
			if(arr[j] > arr[j+1])
				swap(arr[j], arr[j + 1]);
*/
			
	for(int i = 0; i < n; i++)
		cout << arr[i] << " ";
	
	return 0;
}