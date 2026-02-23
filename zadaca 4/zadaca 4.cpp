// zadaca 4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//da se napishe sors kod s koyto se umnojavat 2 matrici.Ctoynostite na elementite na vgodnite matrici da se vavejda ot klaviaturata

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	int mA[2][3];
	int mB[3][4];
	int mC[2][4]; //new massive

	cout << "First massive";
	cout << endl;

	for (int i = 0; i < 2; i++)
		for (int j = 0; j < 3; j++)
		{
			cout << "Input value= ";
			cin >> mA[i][j];
		}
	cout << endl;

	cout << "Second massive0";
	cout << endl;

	for (int i = 0; i<3; i++)
		for (int j = 0; j < 4; j++)
		{
			cout << "Input value= ";
			cin >> mB[i][j];
		}

	cout << endl;

	for (int i =0; i<2; i++)
		for (int j = 0; j < 4; j++)
		{

			mC[i][j] = 0;
			for (int k = 0; k < 3; k++)
			{

				mC[i][j] += mA[i][k] * mB[k][j];
			}
		}

	cout << "Result of multiplication";
	cout << endl;
	for (int i = 0; i < 2; i++)
	{


		for (int j = 0; j < 4; j++)
		{
			cout << mC[i][j] << " ";
		}

		cout << endl;
	}
	return 0;
}

