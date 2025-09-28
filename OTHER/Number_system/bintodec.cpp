#include<iostream>
#include<math.h>
#include<stdio.h>
using namespace std;

int main()
{
	int num, mul;
	int ans = 0;
	cout << "Enter a binary no :- ";
	//scanf("%[0,1]", &num);
	cin >> num;

	int rem = mul = 0;

	while(num)
	{
		rem = num % 10;
		ans += pow(2,mul)*rem;
		mul++;
		num /=10;
	}
	cout << "Number :- " << ans << endl;
	return 0;


}