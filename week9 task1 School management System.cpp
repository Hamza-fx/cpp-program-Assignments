#include <iostream>
#include <string> 

using namespace std;   

class Person { 
	protected:  
		string name;
		int  age;
		
		public:
			
			void inputPerson() { 
				cout << "Enter name: "; 
				getline(cin, name);
				cout << "Enter age: ";
				cin >> age;   
				
				
			}  
			
			void displayPerson()  { 
				cout << "Name: " << name << endl;  
				cout << "Age: " << age << endl;  
				
				
			}
};   


class Student  :  public Person { 
	private: 
		int admissionNo;
		
		string className;
		
		public:  
			
			void inputStudent() { 
				inputPerson();   
				cout  << "Enter admission number: "; 
				cin >> admissionNo;   
				cin.ignore();
				cout << "Enter class:  ";  
				getline(cin, className);  
				
			}  
			
			void displayStudent() { 
				displayPerson();   
				cout << "Admission No: " << admissionNo << endl;
				cout << "Class: " << className  << endl;   
				
			}
};  


int main() { 
	Student s;
	s.inputStudent();
	cout <<  "\n--- Student Details ---\n";
	s.displayStudent();
	return 0;
	
}  