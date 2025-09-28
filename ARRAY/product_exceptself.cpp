#include<iostream>
using namespace std;

int main()
{
	int arr[] = {2,3,4,5,6};
	int size = sizeof(arr)/sizeof(arr[0]);
	int ans[size];
	
	for(int  i =0; i < size; i++)
	{
		int mul = 1;
		for(int j = 0; j < size; j++)
		{
			if(i !=j)
				mul *= arr[j];
		}
		ans[i] = mul;
	}

	cout <<  endl;
	for(int i = 0; i < size; i++)
		cout << ans[i]<< " ";
	return 0;

}