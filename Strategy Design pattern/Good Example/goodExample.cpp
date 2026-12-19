#include<bits/stdc++.h>
using namespace std;

class PaymentStrategy {
    public:
        
        virtual void pay(int amount) = 0;
        
        virtual ~PaymentStrategy() {}
};

class UpiPayment: public PaymentStrategy {
    public:
        void pay(int amount) override {
            cout<< "Paying thrugh UPI : "<< amount << endl;
        }
};


class CardPayment: public PaymentStrategy {
public:
    void pay(int amount) override {
        cout << "Paying thrugh Card " << amount << endl;
    }
};

class PayPalPayment: public PaymentStrategy {
public:
    void pay(int amount) override {
        cout << "Paying thrugh paypal : " << amount << endl;
    }
};

class PaymentContext {
private:
    PaymentStrategy* strategy;

public:
    PaymentContext(PaymentStrategy* strategy) {
        this->strategy = strategy;
    }
    void setStrategy(PaymentStrategy* strategy) {
        this->strategy = strategy;
    }
    void makePayment(int amount) {
        strategy->pay(amount);
    }
};

int main() {

    UpiPayment upi;
    CardPayment card;
    PaymentContext payment(&upi);
    payment.makePayment(1000);
    payment.setStrategy(&card);
    payment.makePayment(2000);
    return 0;
}
