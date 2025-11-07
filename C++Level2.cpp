#include<iostream>;
#pragma warning(disable : 4996)
#include "Mylip.h";
#include "Random.h";
#include "ResatScreen.h";
#include "vector";
#include "fstream";
#include "string";
using namespace std;

using namespace Mylip;

int MySum(int a, int b)
{
	int s = 0;
	s = a + b;
	return s;
}

void vectorfun()
{
	// std::vector<T> vector_name;
 
	vector <int> vNumbers = { 10, 20, 30, 40, 50,44,5555,632,434,32,012 };
	cout << "Numbers Vector = ";
 
	// ranged loop
	for (int& Number : vNumbers) {
		cout << Number << " ";
	}
	cout << endl;
}

void vectorPush() {

	vector <int> vnum;
	vnum.push_back(10);
	vnum.push_back(20);
	vnum.push_back(30);
	vnum.push_back(40);
	vnum.push_back(50);
	vnum.push_back(60);
	vnum.push_back(70);
	vnum.push_back(70);

	vnum.push_back(70);
	vnum.push_back(70);
	vnum.push_back(70);
	vnum.push_back(70);


	cout << "The Vector Num is ";
	for (int& num : vnum)
	{
		cout << num << ", ";
	}
}

	struct stEmployee
	{
		string FirstName;
		string LastName;
		float Salary;
	};

void stvector()
	{
		// std::vector<T> vector_name;
		vector <stEmployee> vEmployees;

		stEmployee tempEmployee;

		tempEmployee.FirstName = "Mohammed";
		tempEmployee.LastName = "Abu-Hahdoud";
		tempEmployee.Salary = 5000;
		vEmployees.push_back(tempEmployee);

		tempEmployee.FirstName = "Ali";
		tempEmployee.LastName = "Maher";
		tempEmployee.Salary = 300;
		vEmployees.push_back(tempEmployee);

		tempEmployee.FirstName = "Aya";
		tempEmployee.LastName = "Omran";
		tempEmployee.Salary = 1000;
		vEmployees.push_back(tempEmployee);

		cout << "Employees Vector: \n\n";
		for (stEmployee& Employee : vEmployees)
		{
			cout << "FirstName: " << Employee.FirstName << endl;
			cout << "LastName : " << Employee.LastName << endl;
			cout << "Salary : " << Employee.Salary << endl;
			cout << endl;
		}
		cout << endl;
		 

}

	void vPopBack() {

		vector <int> vNumbers;
		vNumbers.push_back(10);
		vNumbers.push_back(20);
		vNumbers.push_back(30);
		vNumbers.push_back(40);
		vNumbers.push_back(50);

		vNumbers.clear();

		cout << "Numbers Vector: \n\n";
		// ranged loop
		for (int& Number : vNumbers) {
			cout << Number << endl;
		}
		cout << endl;
		 
	 }

	void Poiner() 
	{
		int a = 10;
		cout << "a value = " << a << endl;
		cout << "a address = " << &a << endl;

		int b = 22;
		int* p;
		p = &a;
	 
		cout << "Pointer Value = " << p;
		cout << endl;
		 
	}

	void swap(int* n1, int* n2)
	{
		int temp;
		temp = *n1;
		*n1 = *n2;
		*n2 = temp;


	}

	void Pointer() {
		int arr[4] = { 10,20,30,40 };
		int* ptr;
		ptr = arr;
		//ptr is equivalent to &arr[0];
		//ptr + 1 is equivalent to &arr[1];
		//ptr + 2 is equivalent to &arr[2];
		//ptr + 3 is equivalent to &arr[3];
		cout << "Addresses are:\n";
		cout << ptr << endl;
		cout << ptr + 1 << endl;
		cout << ptr + 2 << endl;
		cout << ptr + 3 << endl;
		cout << "\nValues are: \n";
		cout << *(ptr) << endl;
		cout << *(ptr + 1) << endl;
		cout << *(ptr + 2) << endl;
		cout << *(ptr + 3) << endl;
		cout << endl;

		for (int i = 0; i < 4; i++)
		{
			cout <<  ptr[i]<<endl;

		
		}

	}

	void Pointernew() {
		// declare an int pointer
		int* ptrX;
		// declare a float pointer
		float* ptrY;

		double* ptrV;

		// dynamically allocate memory
		ptrX = new int;
		ptrY = new float;
		ptrV = new double;

		// assigning value to the memory
		*ptrX = 45;
		*ptrY = 58.35f;
		*ptrV = 44.565;

		cout << *ptrX << endl;
		cout << *ptrY << endl;
		cout << *ptrV<<endl;
		// deallocate the memory
		delete ptrX;
		delete ptrY;
		delete ptrV;
	}

	void pointerArr() {
		int num;
		cout << "Enter total number of students: ";
		cin >> num;

		float* ptr;

		// memory allocation of num number of floats
		ptr = new float[num];

		cout << "Enter grades of students." << endl;

		for (int i = 0; i < num; i++) {
			cout << "Student" << i + 1 << ": ";
			cin >> *(ptr + i);
		}

		cout << "\nDisplaying grades of students." << endl;

		for (int i = 0; i < num; i++) {
			cout << "Student" << i + 1 << ": " << *(ptr + i) << endl;
		}

		// ptr memory is released
		delete [] ptr;
	}

void StringObject() 
{

		string S1 = "My Name is Mohammed Abu-Hadhoud, I LoveProgramming.Zeyad";
			//Prints the length of the string

			cout << S1.length() << endl;
		//Returns the letter at position 3

		cout << S1.at(22) << endl;
		//Adds @ProgrammingAdvices to the end of string

		cout << "from loop\n";
		for (int i=0; i < 22;i++) {
			
			cout << S1.at(i);

		}
		cout<< endl;

		S1.append(" @VCR");
		cout << S1 << endl;

		//inserts Ali at position 7
		S1.insert(8, " Zeyad ");

		S1.insert(27, " X.com ");
		S1.insert(33, " face.com ");
		cout << S1 << endl;

		//Prints all the next 8 letters from position 16.
		cout << S1.substr(15, 9) << endl;
		cout << S1.substr(22, 9) << endl;
		cout << S1.substr(29, 9) << endl;
		cout << S1.substr(32, 9) << endl;


		//Adds one character to the end of the string

		S1.push_back('ZZ');
		cout << S1 << endl;

		//Removes one character from the end of the string
		S1.pop_back();
		cout << S1 << endl;

		//Finds Ali in the string
		cout << S1.find("Zeyad") << endl;
		//Finds ali in the string

		cout << S1.find("ali") << endl;

		if (S1.find("ali") == S1.npos)
		{
			cout << "ali is not found";
		}
		//clears all string letters.

		S1.clear();

		cout << S1 << endl;

	}


void File() {

	fstream MyFile;

	MyFile.open("MyFile.txt", ios::out/*|ios::app*/);//Write Mode

	if (MyFile.is_open())
	{
		MyFile << "Hi, this is the first line\n";
		MyFile << "Hi, this is the second line\n";
		MyFile << "Hi, this is the third line\n";
		MyFile << "Hi, this is Zeyad\n";
		MyFile << "Hi, this is Zeyad @2  \n\t";
		MyFile << "Hi, this is Zeyad @3  \n" ;
		MyFile.close();

	};
}

void PrintFileContenet(string FileName)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);//read Mode

	if (MyFile.is_open())
	{
		string Line;

		while (getline(MyFile, Line))
		{
			cout << Line << endl;
		}
		MyFile.close();
	}
}

void LoadDataFromFileToVector(string FileName, vector <string>& vFileContent)
{
	fstream MyFile;

	MyFile.open(FileName, ios::in);//read Mode

	if (MyFile.is_open())
	{
		string Line;

		while (getline(MyFile, Line))
		{
			vFileContent.push_back(Line);
		}
		MyFile.close();
	}
}

void SaveVectorToFile(string FileName, vector <string> vFileContent)
{
	fstream MyFile;

	MyFile.open(FileName, ios::out);

	if (MyFile.is_open())
	{
		for (string& Line : vFileContent)
		{
			if (Line != "")
			{
				MyFile << Line << endl;
			}
		}
		MyFile.close();
	}
}

void DeleteRecordFromFile(string FileName, string Record, string UpdateTo)
{
	vector <string> vFileContent;

	LoadDataFromFileToVector(FileName, vFileContent);

	for (string& Line : vFileContent)
	{
		if (Line == Record)
		{
			Line = UpdateTo;
		}
	}
	SaveVectorToFile(FileName, vFileContent);
}

void Timer()
{
	time_t t = time(0); // get time now

	char* dt = ctime(&t); // convert in string form

	cout << "Local date and time is: " << dt << "\n";

	// converting now to tm struct for UTC date/time

	tm* gmtm = gmtime(&t);

	dt = asctime(gmtm);

	cout << "UTC date and time is: " << dt;

}

void TimeDeep() {
	/*
int tm_sec; // seconds of minutes from 0 to 61
int tm_min; // minutes of hour from 0 to 59
int tm_hour; // hours of day from 0 to 24
int tm_mday; // day of month from 1 to 31
int tm_mon; // month of year from 0 to 11
int tm_year; // year since 1900
int tm_wday; // days since sunday
int tm_yday; // days since January 1st
int tm_isdst; // hours of daylight savings time
*/
	time_t t = time(0); // get time now

	tm* now = localtime(&t);
	 
	cout << "Year: " << now->tm_year + 1900 << endl;
	cout << "Month: " << now->tm_mon + 1 << endl;
	cout << "Day: " << now->tm_mday << endl;
	cout << "Hour: " << now->tm_hour << endl;
	cout << "Min: " << now->tm_min << endl;
	cout << "Second: " << now->tm_sec << endl;
	cout << "Week Day (Days since sunday): " << now->tm_wday << endl;
	cout << "Year Day (Days since Jan 1st): " << now->tm_yday << endl;
	cout << "hours of daylight savings:" << now->tm_isdst << endl;
}
	int main()
	{
		TimeDeep();

		
	};
	
