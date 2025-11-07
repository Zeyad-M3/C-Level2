//#include<iostream>
//
//#include "Mylip.h";
//#include "Random.h";
//#include "ResatScreen.h";
//#include "CheckNum.h";
//#include "iomanip";
//
//using namespace std;
//
//
//void CheckNum1() {
//
//	int num = 0;
//
//	cout << "Enter A postave Num ";
//	cin >> num;
//
//	(num > 1) ? cout << "pass And num is :" << num : cout << "Fail and num is :"<<num;
//	
//
//}
//
//
//void loopRange() {
//
//	int Array1[] = { 1, 2, 3, 4,4,4,4,5,5,5,5,55,532,1 };
// 
//	for (int n : Array1) {
//		cout << n << endl;
//	}
//
//
//}
//
//int ReadNumber()
//{
//	int Number;
//	cout << "Please enter a number?" << endl;
//	cin >> Number;
// 
//	while (cin.fail())
//	{
//		// user didn't input a number
//		cin.clear();
//		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
//		cout << "Invalid Number, Enter a valid one:" << endl;
//		cin >> Number;
//	}
//	return Number;
//}
//
//void Table() {
//
//	cout << "---------|--------------------------------|---------| " 
//		<< endl;
//
//	cout << " Code	 |		Name		  |   Mark  | " 
//		<< endl;
//	cout << "---------|--------------------------------|---------| " 
//		<< endl;
//
//	cout << setw(9) << "C101" << "|" << setw(31) << "introductionto Programming 1"
//		<< " | " << setw(8) << "95" << "| " << endl;
//
//	cout << setw(9) << "C102" << "|" << setw(31) << "ComputerHardware"
//		<< " | " << setw(8) << "88" << "| " << endl;
//
//	cout << setw(9) << "C1035243" << "|" << setw(31) << "Network"
//		<< " | " << setw(8) << "75" << "| " << endl;
//	cout << "---------|--------------------------------|---------| " << endl;
//};
//
//int main()
//{
//
//	int Page = 1, TotalPages = 10;
//	// print string and int variable
//	printf("The page number = %d \n", Page);
//	printf("You are in Page %d of %d \n", Page, TotalPages);
//	//Width specification
//	printf("The page number = %0*d \n", 2, Page);
//	printf("The page number = %0*d \n", 3, Page);
//	printf("The page number = %0*d \n", 4, Page);
//	printf("The page number = %0*d \n", 5, Page);
//	int Number1 = 20, Number2 = 30;
//	printf("The Result of %d + %d = %d \n", Number1, Number2,
//		Number1 + Number2);
//
//	char Name[] = "Mohammed Abu-Hadhoud";
//	char SchoolName[] = "Programming Advices";
//
//	// print string and String
//	/*printf("Dear %s, How are you?\n\n", Name);
//	printf("Welcome to %s School!\n\n", SchoolName);
//	char c = 'z';
//	printf("Setting the width of c :%*c \n", 1, c);
//	printf("Setting the width of c :%*c \n", 2, c);
//	printf("Setting the width of c :%*c \n", 3, c);
//	printf("Setting the width of c :%*c \n", 4, c);
//	printf("Setting the width of c :%*c \n", 5, c);*/
//
//	Table();
//
//	return 0;
//}
//
