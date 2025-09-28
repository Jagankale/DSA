#include<iostream>
#include<vector>
using namespace std;
int first(vector<int> arr)
{
	int  start = 0;
	//int end = arr.size()- 1;
	int end = n - 1; 
	while(start <= end)
	{
		mid = start +(end - start)/2;
		if(arr[mid] ==  target)
		{
			first = mid;
			end = mid - 1;
		}
		else if(arr[mid] < target)
			start = mid + 1;
		else
			end = mid - 1;

	}
	cout << "first occurance :- " << first << endl;


}

vector<int> last(vector<int>arr)
{
	int  sstart = 0;
	int ennd = arr.size()- 1;
	while(sstart <= ennd)
	{

  		mid = sstart +(ennd - sstart)/2;

		if(arr[mid] ==  target)
		{
			last = mid;
			sstart = mid + 1;
		}
		else if(arr[mid] < target)
			sstart = mid + 1;
		else
			ennd = mid - 1;

	}
	cout << "Last occurance :- " << last << endl;

}
int main()
{
	int first, last, mid, ele, target;
	vector<int> v;
	vector<int> arr;

	int n;
	cout << "How many Elements\n";
	cin >> n;
	cout << "Enter " << n << " Elements\n";
	for(int i = 0; i < n; i++)
	{	cin >>ele;
		arr.push_back(ele);
	}
	cout << "Enter a Element to find first & last occurance \n";
	cin >> target;
	for(int i = 0; i < n; i++)
		cout << arr[i] << " ";

	first = last = -1;
		for(int i = 0; i < n; i++)
	{	
		cout << arr[i] << " ";
		//arr.push_back(ele);
	}
	return 0; 
}