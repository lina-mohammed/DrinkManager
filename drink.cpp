#include "drink.h"
#include <iomanip>

// ===== Base =====
Drink::Drink(string n, double p) : name(n), price(p) {}
void Drink::print() const {
    cout << name << " - $" << fixed << setprecision(2) << price << endl;
}
void Drink::saveToFile(ofstream& out) const {
    out << "Drink," << name << "," << price << endl;
}
Drink::~Drink() {}

// ===== Water =====
Water::Water(string n, double p) : Drink(n, p) {}
void Water::print() const { cout << "[Water] " << name << " - $" << fixed << setprecision(2) << price << endl; }
void Water::saveToFile(ofstream& out) const { out << "Water," << name << "," << price << endl; }

// ===== Juice =====
Juice::Juice(string n, double p) : Drink(n, p) {}
void Juice::print() const { cout << "[Juice] " << name << " - $" << fixed << setprecision(2) << price << endl; }
void Juice::saveToFile(ofstream& out) const { out << "Juice," << name << "," << price << endl; }

// ===== Soda =====
Soda::Soda(string n, double p) : Drink(n, p) {}
void Soda::print() const { cout << "[Soda] " << name << " - $" << fixed << setprecision(2) << price << endl; }
void Soda::saveToFile(ofstream& out) const { out << "Soda," << name << "," << price << endl; }

// ===== Coffee =====
Coffee::Coffee(string n, double p) : Drink(n, p) {}
void Coffee::print() const { cout << "[Coffee] " << name << " - $" << fixed << setprecision(2) << price << endl; }
void Coffee::saveToFile(ofstream& out) const { out << "Coffee," << name << "," << price << endl; }

// ===== Tea =====
Tea::Tea(string n, double p) : Drink(n, p) {}
void Tea::print() const { cout << "[Tea] " << name << " - $" << fixed << setprecision(2) << price << endl; }
void Tea::saveToFile(ofstream& out) const { out << "Tea," << name << "," << price << endl; }

// ===== EnergyDrink =====
EnergyDrink::EnergyDrink(string n, double p) : Drink(n, p) {}
void EnergyDrink::print() const { cout << "[EnergyDrink] " << name << " - $" << fixed << setprecision(2) << price << endl; }
void EnergyDrink::saveToFile(ofstream& out) const { out << "EnergyDrink," << name << "," << price << endl; }
