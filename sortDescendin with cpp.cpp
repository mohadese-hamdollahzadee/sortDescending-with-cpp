// ConsoleApplication2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include<string>
#include<iostream>
#include<vector>
using namespace std;



void sortDescending(vector<float>& memberWeight) {
	int s = memberWeight.size();
	 for (int i = 0; i < s-1; i++) {
			for (int j = 1; j < s ; j++) {
				if (memberWeight[j] > memberWeight[i]) { 
					float temp = memberWeight[i];
					memberWeight[i] = memberWeight[j];
					memberWeight[j] = temp;




				}

			}
		}

}



int main() {
	int memberCount;
	cout << "how many people did you visit?";
	cin >> memberCount;

	vector<float> memberWeight(memberCount);
	cout << "enter every member's weight? ";
	for (int i = 0; i < memberCount; i++) {

		cin >> memberWeight[i];
	};



	sortDescending(memberWeight);

	for (float m : memberWeight) {
		cout << m << "  ";
	}

	return 0;




}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
