#include<iostream>
using namespace std;

class Graph
{
	int **adjMat;
	string *names;

	int vertices, edges;

public:
	Graph()
	{
		cout << "How many cities : ";
		cin >> vertices;

		names = new string[vertices];

		adjMat = new int*[vertices];
		adjMat[vertices] = {0};
		for(int i = 0; i<vertices; i++)
			adjMat[i] = new int [vertices];

		cout << "Enter " << vertices << " names for cities ";
		for(int i = 0; i<vertices; i++)
		{
			cout << "City " << i + 1 << " : ";
			cin >> names [i];
		}
	}
	int SearchIndex(string vertex)
	{
		for(int i = 0; i < vertices; i++)
			if(names[i] == vertex)
				return i;
			return -1;
	}
	friend ostream & operator<<(ostream &, Graph &);
	friend istream & operator>>(istream &, Graph &);
};

istream & operator>>(istream & in, Graph & g)
{
	cout << "How many Flight Paths : ";
	in >> g.edges;

	string src, dest;
	int time, SrcIndex, destIndex;

	for(int i = 0; i < g.edges; ++i)
	{
		cout << "Enter source city for flight path - "<< i + 1 << " : ";
		in >> src;

		cout << "Enter destination city for flight path- " <<i +1 <<" : ";
		in >> dest;

		cout << "Enter Time : ";
		in >> time;

		SrcIndex = g.SearchIndex(src);
		destIndex = g.SearchIndex(dest);

		g.adjMat[SrcIndex][destIndex] = g.adjMat[destIndex][SrcIndex] = time;

	}
	return in;

}

ostream	& operator<< (ostream & out, Graph &g)
{
	out << "\nFight Data is\n";
	cout.width(10);
	cout << " ";

	for(int i = 0; i < g.vertices; i++)
	{
		out.width(14);
		out << g.names[i];

	}
	out << endl;
	for (int i = 0; i < g.vertices; i++)
	{	
		out.width(6);
		out.setf(ios :: left, ios::right | ios:: left);
		out << g.names[i] << " : ";

		for(int j = 0; j < g.vertices; j++)
		{
			cout.width(14);
			cout.setf( ios :: left , ios :: right | ios :: right);
			if(g.adjMat[i][j] == 0)
				cout << "--";
			else
				cout << g.adjMat[i][j];
		}
		out << endl;

	}
	return out;
}

int main()
{
	Graph g;
	cin >> g; // operator>>(cin,g);
	cout << g; //operator<<(cout,g);
}