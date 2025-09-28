#inclsude<iostream>
#include<math.h>
#include<stdio.h>
using namespace std;

int main()
{
	int num, mul;
	int ans = 0;
	cout << "Enter a Decimal no :- ";
	//scanf("%[0,1]", &num);
	cin >> num;

	int rem = mul = 0;

	while(num)
	{
		rem = num % 8;
		ans += pow(10,mul)*rem;
		mul++;
		num /= 8;
	}
	cout << "Number :- " << ans << endl;
	return 0;


}