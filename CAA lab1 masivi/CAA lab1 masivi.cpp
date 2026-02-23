// CAA lab1 masivi.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//da se nameri poeiciyata i stoynostta na minimalen element v ednomeren masiv ot 10 celocisleni elementa

#include <iostream>
using namespace std;
int main()
{
	int mA[10];
	int i, j, a, k, min;
	cout << "insert the number of the massive= ";
	cin >> j;
	for (a = 0; a < j;a++) cin >> mA[a];
	min = mA[0];
	k = 0; //poziciya na nay malkiyat element

	for (i=1;i<j;i++)
		if (mA[i] < min)
		{
			min = mA[i];
			k = i;
		}
	cout << "min="<<min;
	cout << "Position: " << k;
	return 0;


}

