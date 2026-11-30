#include <iostream>

using namespace std; 

class Payment  {
	public: 
		void processPayment(int amount) {
			cout << "Cash Payment"  << endl; 
			cout << "Final amount: "  << amount << endl << endl; 
			
			
		}
		
		void processPayment(double amount, double fee) { 
			cout << "Card Payment" << endl; 
			cout << "Final amount: " << amount + fee << endl;
		}  
		
		
		void processPayment(double amount, double fee,  double discount) { 
			cout << "Mobile Payment"  << endl;  
			cout << "Final amount: " << amount  +  fee - discount  << endl << endl; 
			
		} 
};  

int main() { 
	Payment p;
	p.processPayment(1000); 
	p.processPayment(1000.0, 25.5); 
	p.processPayment(1000.0, 20.0, 50.0); 
	return 0; 
	
	
}  