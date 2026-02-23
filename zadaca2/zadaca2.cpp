// zadaca2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//da se sazdade programa koyato namira sumata na 2 celocislenu matrici A i B, kato rezultat go zapisva v treta matrica

#include <iostream>
using namespace std;
int main()
{
	int mA[2][3] = { {1,2,3},{4,5,6} };
	int mB[2][3] = { {4,5,6},{1,2,3} };
	int mC[2][3];
	for (int i = 0;i < 2;i++)
		for (int j = 0; j < 3; j++)
			mC[i][j] = mA[i][j] + mB[i][j];
			cout << "Elements of mC are: ";
			cout << endl;
			for (int i = 0;i < 2; i++)
			{
				for (int j = 0; j < 3; j++)
					cout << mC[i][j] << " ";
				cout << endl;
			}
		

		
}

