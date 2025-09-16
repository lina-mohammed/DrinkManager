#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <algorithm>
#include <iomanip>
#include "drink.h"
using namespace std;

// دالة لتحميل المشروبات من ملف
void loadDrinks(vector<Drink*>& drinks, const string& filename) {
    ifstream in(filename);   // فتح الملف للقراءة
    if (!in) {               // إذا الملف غير موجود أو لم يُفتح
        cout << "No previous file found: " << filename << endl;
        return;              // نخرج من الدالة بدون تحميل شيء
    }

    string type, name;       // لتخزين نوع واسم المشروب
    double price;            // لتخزين سعر المشروب
    string line;             // لتخزين السطر المقروء من الملف

    // قراءة الملف سطر سطر
    while (getline(in, line)) {
        // البحث عن مواقع الفواصل (,) في السطر
        size_t pos1 = line.find(',');
        size_t pos2 = line.find(',', pos1 + 1);

        // إذا لم نجد فاصلين نكمل للسطر التالي
        if (pos1 == string::npos || pos2 == string::npos) continue;

        // استخراج النوع (من بداية السطر حتى الفاصلة الأولى)
        type = line.substr(0, pos1);

        // استخراج الاسم (بين الفاصلة الأولى والثانية)
        name = line.substr(pos1 + 1, pos2 - pos1 - 1);

        // استخراج السعر (بعد الفاصلة الثانية) وتحويله إلى double
        price = stod(line.substr(pos2 + 1));

        // إنشاء الكائن المناسب بناءً على النوع
        if      (type == "Water") drinks.push_back(new Water(name, price));
        else if (type == "Juice") drinks.push_back(new Juice(name, price));
        else if (type == "Soda") drinks.push_back(new Soda(name, price));
        else if (type == "Coffee") drinks.push_back(new Coffee(name, price));
        else if (type == "Tea") drinks.push_back(new Tea(name, price));
        else if (type == "EnergyDrink") drinks.push_back(new EnergyDrink(name, price));
    }

    // طباعة عدد المشروبات التي تم تحميلها
    cout << "Loaded " << drinks.size() << " drinks from " << filename << endl;
}


int main() {
    vector<Drink*> drinks;
    const string filename = "drinks.txt";

    // استرجاع المشروبات عند بدء البرنامج
    loadDrinks(drinks, filename);

    int choice;
    while (true) {
        cout << "\n--- Drink Manager ---\n";
        cout << "1. Add Drink\n2. Show Drinks\n3. Save Drinks to File\n";
        cout << "4. Delete a Drink\n5. Edit a Drink\n6. Search for a Drink\n";
        cout << "7. Sort Drinks by Price\n8. Show Average Price\n9. Delete All Drinks\n10. Exit\n";
        cout << "Enter your choice: ";

        while (!(cin >> choice) || choice < 1 || choice > 10) {
            cout << "Invalid input! Enter 1-10: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cin.ignore();

        if (choice == 1) {
            cout << "Choose type: 1-Water 2-Juice 3-Soda 4-Coffee 5-Tea 6-EnergyDrink: ";
            int type;
            cin >> type;
            cin.ignore();
            string name;
            double price;
            cout << "Enter name: ";
            getline(cin, name);
            cout << "Enter price: ";
            while (!(cin >> price) || price < 0) {
                cout << "Invalid price! Enter again: ";
                cin.clear();
                cin.ignore(1000, '\n');
            }
            cin.ignore();

            switch(type) {
                case 1: drinks.push_back(new Water(name, price)); break;
                case 2: drinks.push_back(new Juice(name, price)); break;
                case 3: drinks.push_back(new Soda(name, price)); break;
                case 4: drinks.push_back(new Coffee(name, price)); break;
                case 5: drinks.push_back(new Tea(name, price)); break;
                case 6: drinks.push_back(new EnergyDrink(name, price)); break;
                default: cout << "Invalid type!\n"; continue;
            }
            cout << "Drink added successfully!\n";

        } else if (choice == 2) {
            if (drinks.empty()) cout << "No drinks available!\n";
            else {
                cout << "--- Drinks List ---\n";
                for (size_t i = 0; i < drinks.size(); i++) {
                    cout << i + 1 << ". ";
                    drinks[i]->print();
                }
            }

        } else if (choice == 3) {
            ofstream out(filename);
            if (!out) {
                cout << "Error opening file!\n";
                continue;
            }
            for (auto d : drinks) d->saveToFile(out);
            cout << "Drinks saved to file: " << filename << endl;

        } else if (choice == 4) {
            if (drinks.empty()) { cout << "No drinks to delete!\n"; continue; }
            int del;
            cout << "Enter number to delete: ";
            cin >> del;
            cin.ignore();
            if(del>=1 && del<= (int)drinks.size()){
                delete drinks[del-1];
                drinks.erase(drinks.begin()+del-1);
                cout << "Deleted!\n";
            }

        } else if (choice == 10) {
            for(auto d : drinks) delete d;
            cout << "Goodbye!\n";
            break;
        }
    }
}
