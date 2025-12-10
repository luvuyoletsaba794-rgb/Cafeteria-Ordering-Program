// ITPPA Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> // Initiates input and output functions
#include <string> // Initiates string functions
#include <fstream> // This is for file handeling

using namespace std;
void menu();

int main() // Creates executable files
{
	string name;
	string surname;
	int numOfItem;
	float finalBill;
	int option;
	float totalPr;

	finalBill = 0.00;
	option = 0;
	totalPr = 0.00;

	cout << "Enter your name:";
	cin >> name;
	cout << " Enter your surname: ";
	cin >> surname;
	cout << " " << endl;

	cout << "Cafeteria Menu:" << endl;
	cout << "How many items would you like to order (up to 8)?";
	cin >> numOfItem;
	menu();
	for (int i = 1; i <= numOfItem; i++)
	{
		cout << "Select Item " << i << " (1-8):";
		cin >> option;
		switch (option)
		{
		case 1:
			totalPr = totalPr + 15;
			break;

		case 2:
			totalPr = totalPr + 30;
			break;

		case 3:
			totalPr = totalPr + 25;
			break;

		case 4:
			totalPr = totalPr + 10;
			break;

		case 5:
			totalPr = totalPr + 20;
			break;

		case 6:
			totalPr = totalPr + 35;
			break;

		case 7:
			totalPr = totalPr + 18;
			break;

		case 8:
			totalPr = totalPr + 40;
			break;

		default:
			cout << "Incorrect option.";
			break;
		}
	}
	cout << "Total Bill: R" << totalPr << endl;

	finalBill = totalPr * 0.1;
	if (totalPr < 100)
	{
		cout << "No discount applied." << endl;
		cout << "Final Bill: R" << totalPr << endl;
	}
	else
	{
		cout << "Discount available" << endl;
		cout << "Final Bill: R" << finalBill << endl;
	}
	
	std::ofstream file("CafeteriaBill.txt");

	if (file.is_open())
	{
		file << "Customer name and surname: " << name << "" << surname << endl;
		file << "Final Bill: R" << finalBill << endl;

		file.close();

		cout << "The bill has been written to CafeteriaBill.txt";
	}
	else
	{
		cout << "Error. The file could not be open.";
	}
}

void menu()
{
	cout << "1. Coffee - R15.00" << endl;
	cout << "2. Sandwich - R30.00" << endl;
	cout << "3. Salad - R25.00" << endl;
	cout << "4. Juice - R10.00" << endl;
	cout << "5. Muffin - R20.00" << endl;
	cout << "6. Pizza Slice - R35.00" << endl;
	cout << "7. Soup - R18.00" << endl;
	cout << "8. Burger - R40.00" << endl;
}