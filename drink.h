#ifndef DRINK_H
#define DRINK_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// ===== Base Class =====
class Drink {
protected:
    string name;
    double price;
public:
    Drink(string n, double p);
    virtual void print() const;
    virtual void saveToFile(ofstream& out) const;
    virtual string getType() const = 0;
    virtual ~Drink();
    string getName() const { return name; }
    void setName(const string& n) { name = n; }
    double getPrice() const { return price; }
    void setPrice(double p) { price = p; }
};

// ===== Derived Classes =====
class Water : public Drink {
public:
    Water(string n, double p);
    void print() const override;
    void saveToFile(ofstream& out) const override;
    string getType() const override { return "Water"; }
};

class Juice : public Drink {
public:
    Juice(string n, double p);
    void print() const override;
    void saveToFile(ofstream& out) const override;
    string getType() const override { return "Juice"; }
};

class Soda : public Drink {
public:
    Soda(string n, double p);
    void print() const override;
    void saveToFile(ofstream& out) const override;
    string getType() const override { return "Soda"; }
};

// ===== New Types =====
class Coffee : public Drink {
public:
    Coffee(string n, double p);
    void print() const override;
    void saveToFile(ofstream& out) const override;
    string getType() const override { return "Coffee"; }
};

class Tea : public Drink {
public:
    Tea(string n, double p);
    void print() const override;
    void saveToFile(ofstream& out) const override;
    string getType() const override { return "Tea"; }
};

class EnergyDrink : public Drink {
public:
    EnergyDrink(string n, double p);
    void print() const override;
    void saveToFile(ofstream& out) const override;
    string getType() const override { return "EnergyDrink"; }
};

#endif
