// zadaca 3.cpp : This file contains the 'main' function. Program execution begins and ends there.
// da se nameri sumata i sredno aritmeticnata na elementite v masiva

#include <iostream>
using namespace std;
int main()
{
	double mA[10];
	double sum = 0;
	double average = 0;

	for (int i = 0; i < 10; i++) //input elements for mA
	{
		cout<<"Value of element:";
		cin >> mA[i];
	}

	cout << endl;

	for (int i = 0; i < 10; i++)
	{
		sum = sum + mA[i];
		
	}

	cout << "Sum= " << sum;
	average = sum / 10;
	cout << endl;
	cout << "Average= " << average;
	return 0;
}

