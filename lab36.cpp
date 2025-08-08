#include <iostream>
#include"calculator.h"
using namespace std;



int main()
{
	int sum = 0;
	int arrNum[6];

	for (int i = 0;i < 6;++i) {
		cout << "enter number" << i + 1 << " = ";
		cin >> arrNum[i];

		sum += arrNum[i];
	}

	for (int i = 0;i < 6;++i) {
		cout << "number" << i + 1 << " is " << arrNum[i] << endl;
	}

	cout << "sum= " << sum;

	return 0;
}

