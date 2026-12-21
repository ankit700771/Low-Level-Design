
#include <bits/stdc++.h>
using namespace std;

class Burger {
public:
    virtual void prepare() = 0;
    virtual ~Burger() {}
};

class BasicBurger : public Burger {
public:
    void prepare() override {
        cout << "Prepare Basic Burger" << endl;
    }
};

class StandardBurger : public Burger {
public:
    void prepare() override {
        cout << "Prepare Standard Burger" << endl;
    }
};

class PremiumBurger : public Burger {
public:
    void prepare() override {
        cout << "Prepare Premium Burger" << endl;
    }
};

class BasicWheetBurger : public Burger {
public:
    void prepare() override {
        cout << "Prepare Basic Wheat Burger" << endl;
    }
};

class StandardWheetBurger : public Burger {
public:
    void prepare() override {
        cout << "Prepare Standard Wheat Burger" << endl;
    }
};

class PremiumWheetBurger : public Burger {
public:
    void prepare() override {
        cout << "Prepare Premium Wheat Burger" << endl;
    }
};

class BurgerFactory {
public:
    virtual Burger* serveBurger(string type) = 0;
    virtual ~BurgerFactory() {}
};

class SinghBurger : public BurgerFactory {
public:
    Burger* serveBurger(string type) override {

        if (type == "Basic") {
            return new BasicBurger();
        }
        else if (type == "Standard") {
            return new StandardBurger();
        }
        else if (type == "Premium") {
            return new PremiumBurger();
        }

        return nullptr;
    }
};

class KingBurger : public BurgerFactory {
public:
    Burger* serveBurger(string type) override {

        if (type == "Basic") {
            return new BasicWheetBurger();
        }
        else if (type == "Standard") {
            return new StandardWheetBurger();
        }
        else if (type == "Premium") {
            return new PremiumWheetBurger();
        }

        return nullptr;
    }
};

int main() {

    string type = "Basic";

    BurgerFactory* factory = new SinghBurger();

    Burger* burger = factory->serveBurger(type);

    if (burger != nullptr) {
        burger->prepare();
    }

    delete burger;
    delete factory;

    return 0;
}
