#pragma once

#include<iostream>

using namespace std;

namespace CheckNum {


	int CheckPosteveNum()
	{
		int CheckPosteveNum = 0;
		do
		{
			cout << "Enter A Postave Num: ";
			cin >> CheckPosteveNum;

		} while (CheckPosteveNum < 0);
		return CheckPosteveNum;
	}

}