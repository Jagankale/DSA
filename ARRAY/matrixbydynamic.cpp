#include<iostream>
using namespace std;
int main()
{
	int rows,columns;
	cout<<"Enter Row and Columns :";
	cin>>rows>>columns;
	int**matrix=new int*[rows];
	for(int i=0;i<rows;i++)
		matrix[i]=new int[columns];
	cout<<"Enter "<<rows*columns<<"Elements \n";
	for(int i=0;i<rows;i++)
		for(int j=0;j<columns;j++)
			cin>>matrix[i][j];
		cout<<"Matrix is \n";
		for(int i=0;i<rows;i++)
		{
			for(int j=0;j<columns;j++)
				cout<<matrix[i][j]<<" ";
			cout<<"\n";
		}
		for(int i=0;i<rows;i++)
			delete matrix[i];
		delete matrix;
		return 0;
}