#pragma once
#include<iostream>
using namespace std;
#include <ctime>

namespace ResatScreen {

	void ResatScreen() {

		system("cls");
		system("color 0F");


	}

	void SetScreenColor(bool Right) {

		if (Right)
			system("color 2F"); // Green for correct answers.
		else
		{
			system("color 4F"); // Red for incorrect answers.
			cout << "\a"; // Plays an alert sound.
		}

	}



}