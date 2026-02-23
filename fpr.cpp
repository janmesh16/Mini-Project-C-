#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

class Car {
public:
    string model;
    int rentPerDay;
    bool isAvailable;
};

const int TOTAL_CARS = 10;

void displayCars(Car cars[]) {
    cout << "\n-----------------------------------------------------" << endl;
    cout << left << setw(5) << "ID" 
         << setw(25) << "Model Name" 
         << setw(15) << "Rent/Day(Rs)" 
         << setw(10) << "Status" << endl;
    cout << "-----------------------------------------------------" << endl;

    for (int i = 0; i < TOTAL_CARS; i++) {
        cout << left << setw(5) << (i + 1) 
             << setw(25) << cars[i].model 
             << setw(15) << cars[i].rentPerDay 
             << (cars[i].isAvailable ? "Available" : "Booked") << endl;
    }
    cout << "-----------------------------------------------------" << endl;
}

void bookCar(Car cars[]) {
    int id, days;
    
    cout << "\nEnter the Car ID to book: ";
    cin >> id;

    if (id < 1 || id > TOTAL_CARS) {
        cout << "\n[ERROR] Invalid ID! Please select between 1 and " << TOTAL_CARS << "." << endl;
        return;
    }

    int index = id - 1;

    if (cars[index].isAvailable) {
        cout << "Selected: " << cars[index].model << endl;
        cout << "How many days do you need the car for? ";
        cin >> days;
        
        if (days <= 0) {
            cout << "[ERROR] Invalid number of days!" << endl;
            return;
        }

        long totalCost = (long)cars[index].rentPerDay * days;
        
        cars[index].isAvailable = false;
        cout << "\n[SUCCESS] You have booked the " << cars[index].model << "!" << endl;
        cout << "--------------------------------------" << endl;
        cout << "Rate per day:  Rs " << cars[index].rentPerDay << endl;
        cout << "Duration:      " << days << " days" << endl;
        cout << "TOTAL BILL:    Rs " << totalCost << endl;
        cout << "--------------------------------------" << endl;
    } 
    
    else {
        cout << "\n[ERROR] Sorry, " << cars[index].model << " is already booked." << endl;
    }
}

void returnCar(Car cars[]) {
    int id;
    cout << "\nEnter the Car ID to return: ";
    cin >> id;

    if (id < 1 || id > TOTAL_CARS) {
        cout << "\n[ERROR] Invalid ID!" << endl;
        return;
    }

    int index = id - 1;

    if (!cars[index].isAvailable) {
        cars[index].isAvailable = true;
        cout << "\n[SUCCESS] " << cars[index].model << " returned successfully." << endl;
    } 
    
    else {
        cout << "\n[ERROR] This car was not rented out." << endl;
    }
}

int main() {
    Car cars[TOTAL_CARS] = {
        {"Lamborghini Aventador", 50000, true},
        {"Ferrari 488 GTB", 45000, true},
        {"McLaren 720S", 48000, true},
        {"Bugatti Chiron", 150000, true},
        {"Porsche 911 Turbo S", 40000, true},
        {"Koenigsegg Ager RS", 670000, false},
        {"Mercedes-AMG GT", 30000, false},
        {"Aston Martin DB11", 42000, true},
        {"Ford GT", 55000, true},
        {"Nissan GT-R Nismo", 25000, true}
    };

    int choice;
    do {
        cout << "\n===== SUPERCAR RENTAL SYSTEM =====" << endl;
        cout << "1. View Fleet" << endl;
        cout << "2. Book a Supercar" << endl;
        cout << "3. Return a Supercar" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            displayCars(cars);
            break;
        case 2:
            bookCar(cars);
            break;
        case 3:
            returnCar(cars);
            break;
        case 4:
            cout << "Exiting system..." << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}