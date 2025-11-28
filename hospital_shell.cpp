// Saidjanov Jaxongir U2510250

#include <iostream>

using namespace std;
// Task 2
void displayRecords(int *p, int n) {
	for (int i = 0; i < n; i++) {
		cout << "Patient " << i + 1 << ": heart rate = " << *(p + i) << " address = " << (p + i) << endl;
	}
}
// Task 3
void dataAnalizer(int* p, int n) {
	int low, high, total = 0;
	double avg;
	low = *(p);
	high = *(p);
	for (int i = 0; i < n; i++) {
		if (*(p + i) < low) {
			low = *(p + i);
		}
		if (*(p + i) > high) {
			high = *(p + i);
		}
		total += *(p + i);
	}
	avg = total / n;
	cout << "--- Data Analysis ---" << endl;
	cout << "Lowest heart rate = " << low << endl;
	cout << "Highest heart rate = " << high << endl;
	cout << "Average heart rate = " << avg << endl;
}
// Task 4
void sorting(int* p, int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (*(p + j) > *(p + j + 1)) {
				int temp = *(p + j);
				*(p + j) = *(p + j + 1);
				*(p + j + 1) = temp;
			}
		}
	}
	cout << "Patients sorted successfully!" << endl;
}
// Task 5
void searching(int* p, int n, int s) {
	bool b = true;
	for (int i = 0; i < n; i++) {
		if (*(p + i) == s) {
			cout << "Heart rate " << s << " found for patient #" << i + 1 << endl;
			b = false;
		}
	}
	if (b) {
		cout << "No patient found with heart rate " << s << endl;
	}
}

int main() {
	int choice, num_pat, s;
	int patientData[30];
	int* ptr = patientData;
	do {
		cout << "=== HOSPITAL PATIENT MONITORING SYSTEM ===" << endl;
		cout << "1. Enter patient data " << endl;
		cout << "2. Display all records " << endl;
		cout << "3. Analyze data " << endl;
		cout << "4. Sort patient " << endl;
		cout << "5. Search patient " << endl;
		cout << "6. Exit " << endl;
		cout << "Choose option: ";
		cin >> choice;
		switch (choice) {
			case 1:
				do {
					cout << "Number of patients: ";
					cin >> num_pat;
					if (num_pat <= 0 || num_pat > 30) {
						cout << "Enter only positive number (1-30)! " << endl;
					}
				} while (num_pat <= 0 || num_pat > 30);
				cout << "Enter heart rate for each patient: " << endl;
				for (int i = 0; i < num_pat; i++) {
					do {
						cout << "Patient " << i + 1 << ": ";
						cin >> *(ptr + i);
						if (*(ptr + i) <= 0) {
							cout << "Invalid!" << endl;
						}
					} while (*(ptr + i) <= 0);
				}
				break;
			case 2:
				displayRecords(ptr, num_pat);
				break;
			case 3:
				dataAnalizer(ptr, num_pat);
				break;
			case 4:
				sorting(ptr, num_pat);
				break;
			case 5:
				cout << "Enter heart rate to search: ";
				cin >> s;
				searching(ptr, num_pat, s);
				break;
			case 6:
				cout << "Thank you! Program ended!" << endl;
				break;
			default:
				cout << "Invalid choice! " << endl;
		}
	} while (choice != 6);
}