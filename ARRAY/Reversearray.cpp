#include<iostream>
using namespace std;

void reversearray(int arr[], int n)
{		
    cout << "\nARRAY Before Reverse :- ";
	for(int i = 0; i < n; i++)
	cout << arr[i] << " ";

	for(int i = 0, j = n-1; i <= j; i++, j--)
	{
		int temp = arr[i];
		arr[i] = arr [j];
		arr[j] = temp;
	}
}


int main()
{
	int n;
	cout << "No of elements in array\n";
	cin >> n;

	int arr[n];
	int revarr[n];

	cout << endl;
	for(int i = 0; i < n; i++)
	{   
	    cout << "Enter " << i+1 <<":- ";
		cin >> arr[i];
	}

    reversearray(arr,n);
    cout << "\nARRAY After Reversed :- ";
	for(int i = 0; i< n; i++)
		cout << arr[i] << " ";
	return 0;
}