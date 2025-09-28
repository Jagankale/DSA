#include<iostream> 
using namespace std;

int main()
{
	int arr[] = {1,0,0,0,0,4,0,0,0,0,4};
	int size = sizeof(arr)/sizeof(arr[0]);

	int counter = 0;
	int zeroes;

	for(int i = 0; i < size;)
	{
		 zeroes = 0;
		 if(arr[i] == 0)
		 {
		 	int j = i;
		 	while(arr[j] == 0)
		 	{	
		 		zeroes++;
		 		j++;
		 	}

		 	counter += zeroes *(zeroes + 1)/2; //zeroes*(zeroes/2.) + zeroes/2. 
		 	i+=zeroes;
		 }
		 else
		 	i++;

	}

	cout << endl << "ZERO FILLED SUBARRAY COUNT :- " <<counter << endl;
	return 0;
}