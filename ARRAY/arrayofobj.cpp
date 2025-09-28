#include<iostream>
using std::cout;
using std:: string;

class Student
{
public:
	string name;
	int roll;

	void input(int i)
	{
		cout<<"Enter name for stuent "<<i<<"\n";
		getline(std::cin,name);
	}
};

void sortstudents(Student s[],int size)
{
	for(int i=0;i<size-1;i++)
	{
		for(int j=i+1;j<size;j++)
		{
			if(s[i].name>s[j].name)
			{
				string temp = s[i].name;
				s[i].name = s[j].name;
				s[j].name =temp;
			}

		}
	}
}
void assignRollNumbers(Student s[],int size)
{
	for(int i=0;i<size;i++)
	{
		s[i].roll=i+1;
	}
}

void showstudents(Student s[],int size)
{
	cout<<"Students database is "<<'\n';
	cout<<"Roll "<<"\t\t"<<"Name "<<"\n";

	for(int i=0;i<size;i++)
		cout<<s[i].roll<<"\t\t"<<s[i].name<<"\n";
}

int main()
{
	Student s[5];
	for(int i=0;i<5;i++)
		s[i].input(i+1);

	showstudents(s,5);
	sortstudents(s,5);
	assignRollNumbers(s,5);
	showstudents(s,5);

	return 0;
}