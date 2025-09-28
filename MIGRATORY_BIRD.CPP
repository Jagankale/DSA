#include<iostream>
#include<vector>
using namespace std;

int migratoryBirds(vector<int>arr,int n) 
{
   // int n = nof(arr)/nof(arr[0]);
    int freq[6] = {0};
    for(int i =0; i < n; i++)   
    {
        freq[arr[i]]++;
    }
    int ans;
    int max = 0;

    for(int i = 1; i < 6; i++)
    {
        //int max = 0;
        if(freq[max] < freq[i])
           {
             max = i;
             ans = max;
           }
           else if(freq[max] == freq[i])
           {
            if(max < i)
            ans = max;
            else
                ans = i;
           }
    }
    return ans;
}
int main()
{
	int n;
	//cout << "How many Elements\n";
	cin >> n;
    vector <int> arr(n);

	cout << "Enter " << n << " Elements\n";
	for(int i = 0; i < n; i++)
		cin >> arr[i];
	int result = migratoryBirds(arr,n);

	cout << "\n RESULT = " << result;
	return 0;

}