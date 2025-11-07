//#include<iostream>
//
//#include "Mylip.h";
//#include "Random.h";
//#include "ResatScreen.h";
//#include "vector";
//using namespace std;
//
//using namespace Mylip;
//
//struct stEmployee
//{
//	string FirstName;
//	string LastName;
//	float Salary;
//};
//
//void ReadEmployee( vector <stEmployee> & vEmployee)
//{
//	char ReadMore = 'Y';
// 
//	stEmployee tempEmployee;
//
//	/*cout << "Enter your First name: ";
//	cin >> tempEmployee.FirstName;*/
//
//	 while (ReadMore == 'y' || ReadMore == 'Y') 
//	{ 
//		 cout << "Enter your First name? ";
//		 cin >> tempEmployee.FirstName;
//
//		 cout << "Enter your Last Name? ";
//		 cin >> tempEmployee.LastName;
//
//		 cout << "Enter your Salary? ";
//		 cin >> tempEmployee.Salary;
//
//		 vEmployee.push_back(tempEmployee);
//
//		 cout << "Do you want Add new Employee Y/N ? ";
//		cin >> ReadMore; 
//
//	}
//
//	
//}
//
//void PrintEmployee(vector <stEmployee> & vEmployee)
//{
//	// std::vector<T> vector_name;
//
//
//	cout << "Employee Vector \n\n";
//
//	// ranged loop
//	for (stEmployee &Employee : vEmployee) {
//		cout <<"The First Name is : " << Employee.FirstName << "\n";
//		cout <<"The Last Name is : " << Employee.LastName << "\n";
//		cout <<"The Salary is : " << Employee.Salary << "\n\n";
//	}
//	cout << endl << endl;
//}
//
//void CheckPosteveNumWithVector(vector	<int>  &vNumbers)
//{
//	char ReadMore = 'Y';
//	int num;
//
//	while (ReadMore=='y'|| ReadMore=='Y') {
//
//		cout << "Enter Num ";
//		cin >> num;
//
//		vNumbers.push_back(num);
//
//			cout << "Do you want Add new Number Y/N ? ";
//			cin >> ReadMore;
//
//	 }
//}
//void vectorfun(vector	<int>& vNumbers)
//{
//	// std::vector<T> vector_name;
// 
//	 
//	cout << "\nNumbers Vector = ";
// 
//	// ranged loop
//	for (int& Number : vNumbers) {
//		cout << Number << " ";
//	}
//	cout << endl;
//}
//
//int main() {
//
//	vector	<stEmployee> vReadEmployee;
//	ReadEmployee(vReadEmployee);
//	PrintEmployee(vReadEmployee);
//}