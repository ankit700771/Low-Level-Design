#include<bits/stdc++.h>
using namespace std;

class Payment {
  
  public:
    
    void pay(string paymentType, int amount) {
        
        if(paymentType == "UPI") {
            cout << "Pay through UPI : "<<amount << endl;
        }
        
        if (paymentType == "PYAPAL") {
            cout<<"Payment through Paypal : "<< amount << endl;
        }
        
        if (paymentType == "CreditCard") {
            cout<< "Payment through creadit card : "<<amount << endl;
        }
    
    }
    
};

int main() {
    Payment py;
    py.pay("UPI", 1000);
    return 0;
}
