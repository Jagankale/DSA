#include<iostream>
using namespace std;

int main()
{
	int arr[1000];
	int size;
	cout << "How many elements int the array(max = 1000) "<<endl;;
	cin >> size;

	cout << "\nEnter "<< size << " Elements in array :- \n";
		for(int i =0; i < size; i++)
			cin >> arr[i];
	// bool swapped = 0; for to check best case time comp i.e o(n);
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size-1-i; j++)
		{
			if(arr[j] < arr[j+1])
			{
				swap(arr[j],arr[j+1]);
				//swapped = 1;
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