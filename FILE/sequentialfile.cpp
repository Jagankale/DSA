#include<iostream>
#include<fstream>
using namespace std;

class Student
{

	string name;
	string roll;
	string div;
	string address;
public:

	void addstudent()
	{

		cout << "Enter a Roll no :- ";
		cin >> roll;
		cin.ignore();

		cout << "Enter a name of student :- ";
		getline(cin,name);

		cout << "Enter a Division :- ";
		getline(cin,div);

		cout << "Enter a Address :- ";
		getline(cin, address);
	

		ofstream fout("students.txt", ios::app);
		fout << roll << "," << name << "," << div << "," 
		<< address << "\n";

		fout.close();

		cout << "Student data added Successfuly\n";

	}

	void deletestudent()
	{
		string rolltodel, line;
		bool found = false;

		cout << "Enter a Roll no to delte student :- ";
		cin >> rolltodel;

		ifstream fin("students.txt");
		ofstream temp("temp.txt");

		while(getline(fin,line))
		{
			if(line.substr(0, line.find(',')) == rolltodel)
			{
				found = true;
				continue;
			}
			temp << line << endl;
			
		}

		fin.close();
		temp.close();

		remove("students.txt");
		rename("temp.txt","students.txt");

		if(found)
			cout << "Student data deleted Successfuly\n";
		else
			cout << "Student data doesn\'t found\n";

	}

	void displaystudent()
	{
		string rolltoshow, line;
		bool found = false;

		cout << "Enter a Roll no to show student data\n";
		cin >> rolltoshow;

		ifstream fin("students.txt");

		while(getline(fin,line))
		{
			string roll = line.substr(0, line.find(','));

			if(roll == rolltoshow)
			{
				found = true;
				size_t pos1 = line.find(',');
				size_t pos2 = line.find(',',pos1 + 1);
				size_t pos3 = line.find(',', pos2 + 1);

				string name = line.substr(pos1 + 1, pos2 - pos1 - 1);
				string div = line.substr(pos2 + 1, pos3 - pos2 - 1);
				string address = line.substr(pos3 + 1);

				cout << "Student Database is ;- \n";
				cout << "Name :- " << name <<endl;
				cout << "Roll No :- " << roll << endl;
				cout << "Division :- " << div << endl;
				cout << "Address :- " << address << endl;
				break;
			}
		}

		if(!found)
			cout << "Student doesn\'t found\n";

		fin.close();
	}

};

int main()
{
	Student st;

	int ch;

	do 
	{
		cout << "\n\tStudent Database system :\n";
		cout <<"1.Add Student\n2.Delete student\n3.Display Student\n4.Exit\n";
		cout << "Enter your choice\n";
		cin >> ch;

		switch(ch)
		{
			case 1:
				st.addstudent();
				break;

			case 2:
				st.deletestudent();
				break;

			case 3: 
				st.displaystudent();
				break;

			case 4: 
				exit(0);

			default:
				cout << "Invalid choice\n"; 
		}

	}while(ch != 4);

	return 0;
}
