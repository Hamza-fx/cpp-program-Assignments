#include <iostream> 
#include <string> 

using namespace std; 

class Student { 
	private:
		string name; 
		int admissionNo;
		double feeBalance; 
		
		public: 
			void inputStudentData() {
				cout << "Enter student name: "; 
				getline(cin, name); 
				cout << "Enter admission number: "; 
				cin >> admissionNo; 
				cout << "Enter fee balance: "; 
				cin >> feeBalance; 
				
				
			}
			
			void makePayment(double amount) { 
				if (amount <= 0) { 
					cout << "Invalid payment amount." << endl;
					
				} else if (amount > feeBalance) {
					
					cout << "Payment exceeds balance." << endl;
					
				} else {
					feeBalance -= amount; 
					cout << "Payment of " << amount << " successful." << endl;
				}
				
			} 
			
			void displayStatus() { 
				cout << "\n--- Student Status ---" << endl; 
				cout << "Name: " << name << endl; 
				cout << "Admission No: " << admissionNo << endl; 
				cout << "Remaining Balance: " << feeBalance << endl; 
				
			}
}; 

int main() {
	Student s; 
	s.inputStudentData(); 
	
	double pay; 
	cout << "Enter payment amount: ";
	cin >> pay; 
	s.makePayment(pay); 
	
	s.displayStatus(); 
	return 0; 
	
}  
