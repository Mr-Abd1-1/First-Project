#include <iostream>
using namespace std;
/*الاسم: عبدالله يسلم حمدان*/ 

struct stStudent
{
	string Name;
	string Article_One, Article_Two, Article_Three, Article_Four, Article_Five;
	float Grade_1, Grade_2, Grade_3, Grade_4, Grade_5;
	float Sum, Result;
};

void ReadInfo(stStudent& Student) {
	cout << "*--------------------------------------------*\n";
	cout << "Enter your name : ";
	cin >> Student.Name;
	cout << "Enter first Article : ";
	cin >> Student.Article_One;
	cout << "Enter the Grade : ";
	cin >> Student.Grade_1;
	cout << "Enter second Article : ";
	cin >> Student.Article_Two;
	cout << "Enter the Grade : ";
	cin >> Student.Grade_2;
	cout << "Enter third Article : ";
	cin >> Student.Article_Three;
	cout << "Enter the Grade : ";
	cin >> Student.Grade_3;
	cout << "Enter fourth Article : ";
	cin >> Student.Article_Four;
	cout << "Enter the Grade : ";
	cin >> Student.Grade_4;
	cout << "Enter fifth Article : ";
	cin >> Student.Article_Five;
	cout << "Enter the Grade : ";
	cin >> Student.Grade_5;
	Student.Sum = Student.Grade_1 + Student.Grade_2 + Student.Grade_3 + Student.Grade_4 + Student.Grade_5;
	Student.Result = Student.Sum / 5;
	cout << "*--------------------------------------------*\n\n";
}

void printInfo(stStudent Student) {
	cout << "------------------------------------\n";
	cout << "Name Student is : " << Student.Name << endl << endl;
	cout << "The Article is : " << Student.Article_One << endl;
	cout << "the Grade is : " << Student.Grade_1 << endl << endl;
	cout << "The Article is : " << Student.Article_Two << endl;
	cout << "the Grade is : " << Student.Grade_2 << endl << endl;
	cout << "The Article is : " << Student.Article_Three << endl;
	cout << "the Grade is : " << Student.Grade_3 << endl << endl;
	cout << "The Article is : " << Student.Article_Four << endl;
	cout << "the Grade is : " << Student.Grade_4 << endl << endl;
	cout << "The Article is : " << Student.Article_Five << endl;
	cout << "the Grade is : " << Student.Grade_5 << endl << endl;
	cout << "The total is : " << Student.Sum << endl << endl;
	cout << "The result is : " << Student.Result << endl << endl;
	cout << "------------------------------------\n";
}

void ReadPersonsInfo(stStudent Person[5]) {
	for (int Num_Per = 0;Num_Per < 5;Num_Per++) {
		ReadInfo(Person[Num_Per]);
	}
}

void PrintPersonsInfo(stStudent Person[5]) {
	for (int Num_Per = 0;Num_Per < 5;Num_Per++) {
		cout << "\n**********************************\n";
		cout << "\t Student nuber " << Num_Per + 1 << endl;
		cout << "**********************************\n";
		printInfo(Person[Num_Per]);
	}
}

int main()
{
	stStudent Person[5];

	ReadPersonsInfo(Person);
	PrintPersonsInfo(Person);
}