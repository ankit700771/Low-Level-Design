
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

class BurgerFactory {
private:
    string type;

public:
    BurgerFactory(string type) {
        this->type = type;
    }

    Burger* serveBurger() {
        if (type == "Basic") {
            return new BasicBurger();
        }
        else if (type == "Standard") {
            return new StandardBurger();
        }
        else {
            return new PremiumBurger();
        }
    }
};

int main() {
    string type = "Basic";

    BurgerFactory factory(type);

    Burger* burger = factory.serveBurger();

    burger->prepare();

    delete burger;

    return 0;
}
