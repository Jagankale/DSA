#include<iostream>
#include<math.h>
using namespace std;

int main()
{	
		char s1[][20]={"","one","two","three","four","five","six","seven","eight","nine","ten","eleven","tweleve","thirteen","fourteen",
						  "fifteen","sixteen","seventeen","eighteen","nineteen"};

		char s2[][20]={"","ten","twenty","thirty","fourty","fifty","sixty","seventy","eighty","ninety"};

		char s3[][20]={"","Hundread","Thousand","Lakh","Carore"};

		int number;
		cout<<"Enter a number :";
		cin>>number;

		if(!(number))
		{
			cout<<"zero "<<"\n";
			exit(0);
		}
		int copy=number,digits=0;

		while(copy)
		{
			digits++;
			copy/=10;
		}
		if(!(digits&1))//even
			digits++;
			
		while(number>999)
		{
			int x=number/int(pow(10,digits-2));
			if(x<=19)
				cout<<s1[x]<<" ";
			else
			{
				cout<<s2[x/10]<<" ";
				cout<<s1[x%10]<<" ";
			}
			cout<<s3[digits/2]<<" ";
			number%=int(pow(10,digits-2));
			digits-=2;
		}
		if(number>99)
		{
			cout<<s1[number/100]<<" ";
			cout<<s3[1]<<" ";
			number%=100;
		}
		if(number>19)
		{
			cout<<s2[number/10]<<" ";
			cout<<s1[number%10]<<" ";
		}
		else
			cout<<s1[number]<<" ";
		cout<<"\n";
		return 0;
}