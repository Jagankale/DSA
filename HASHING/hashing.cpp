#include<iostream>
using namespace std;

class Hashtable
{
public:
	int index;
	long int key;
	//friend class Hashing;
};

class Hashing
{	
	int m;
	Hashtable h[10];
public:
	Hashing(int s)
	{
		m = s;
		for(int i = 0; i < m; i++)
		{
			h[i].key = -1;
			h[i].index = i;
		}
	}

	void insert()
	{
		int position, probe_ch;
		long int mb_no;

		cout << "Enter a mobile No to insert in Hashtable\n";
		cin>> mb_no;

		position = mb_no % 10;

		cout << "\n \n 1.Linear Probing\n2.Quadratic Probing\n";
		cout << "Enter your choice for probing :- ";
		cin >> probe_ch;

		if(h[position].key == -1)
			h[position].key = mb_no;
		else if(probe_ch == 1)
		{
			int newpos = linear_probing(position);
			if(newpos != -1)
				h[newpos].key = mb_no;
			else
				cout << "Hashtable is full\n";
		}
		else if(probe_ch == 2)
		{
			int newpos = quadratic_probing(position);
			if(newpos != -1)
				h[newpos].key = mb_no;
			else
				cout << "Hashtable is full\n";
		}
		else
			cout << "Wrong choice!!\nEnter correct choice\n";
	}

	int linear_probing(int position)
	{
		for(int i = position; i < 10; i++)
		{
			if(h[i].key == -1)
				return i;
		}

		for(int i = 0; i < position; i++)
		{
			if(h[i].key == -1)
				return i;
		}
		return -1;
	}

	long int quadratic_probing(int position)
	{
		int newpos;
		for(int i = 1; i < 10; i++)
		{
			 newpos = (position + i*i) % 10;
			if(h[newpos].key == -1)
				return newpos;
		}
		return -1;
	}

	void display()
	{
		cout << "Index\t\tTelephone no\n";
		for(int i = 0; i < 10; i++)
			cout << h[i].index << "\t\t" << h[i].key << endl;
		
	}
};

int main()
{
	
	int size;
	cout << "Enter the size of hash table (max 10): ";
	cin >> size;
	if (size > 10) 
	{
		cout << "Size exceeds maximum limit of 10. Setting to 10.\n";
		size = 10;
	}
	Hashing T1(size);
	int choice;
	do {
			cout << "-----------MENU-------------";
			cout << "\n1. Insert ";
			cout << "\n2. Display ";
			cout << "\n3. Exit ";
			cout << "\nEnter your choice: ";
			cin >> choice;
			
			switch (choice)
			 {
					case 1:
							T1.insert();
							break;
					case 2:
							T1.display();
							break;
					case 3:
							cout << "THANK YOU!!\n";
							break;
					default:
							cout << "Invalid choice! Try again.\n";
			}
		} while (choice != 3);
	return 0;
}
