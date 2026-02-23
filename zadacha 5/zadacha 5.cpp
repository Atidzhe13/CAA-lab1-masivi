// zadacha 5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//da senapishe sors kod za vavajdane elementi na dvumeren masiv i namirane sumata na elementite vav vseki red

#include <iostream>
using namespace std;
int main()
{
	const int MAXFirst= 5;
	const int MAXSecond= 5;
	int m, n = 0;
	cout << "Number of rows= ";
	cin >> m;

	cout << "Number of cols= ";
	cin >> n;
	if (m > MAXFirst) m = MAXFirst;
	if (n > MAXSecond) n = MAXSecond;
	int mA[MAXFirst][MAXSecond];

	for (int i =0; i<m; i++)
		for (int j = 0; j < n; j++)
		{
			cout << "Input value: ";
			cin >> mA[i][j];
		}

	for (int i = 0; i < m; i++)
	{

		int sum = 0;
		for (int j = 0; j < n; j++)
		{
			sum = sum + mA[i][j];
		}

		cout << "Row" << i+1 << " with sum: " << sum << endl;
	}
	
	return 0;
}

