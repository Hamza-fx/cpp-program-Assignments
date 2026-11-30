#include <iostream> 
#include <string> 

using namespace std; 

class Employee  { 
	private: 
		string name; 
		int id; 
		double basicSalary; 
		
		
		public: 
			void setEmployeeDetails() { 
				cout << "Enter employee name: "; 
				getline(cin, name); 
				cout << "Enter employee ID: "; 
				cin >> id; 
				cout << "Enter basic salary: "; 
				cin >> basicSalary; 
				
				
			} 
			
			double calculateSalary() { 
				return basicSalary + 0.10 * basicSalary; 
				
			}
			
			void displayEmployeeDetails() { 
				cout << "\n--- Employee Details ---"  << endl; 
				cout << "Name: " << name << endl; 
				cout << "ID: " << id << endl; 
				cout << "Basic Salary: " << basicSalary << endl; 
				cout << "Net Salary: " << calculateSalary() << endl; 
				
			} 
			
}; 

int main() { 
	Employee emp; 
	emp.setEmployeeDetails(); 
	emp.displayEmployeeDetails(); 
	return 0; 
	
}

