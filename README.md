Supercar Rental System
A console-based C++ mini-project that simulates a high-end car rental service. This system allows users to view a pre-populated fleet of supercars, check their availability, book a vehicle for a specified number of days, and return it.

 Features
View Fleet: Displays a formatted list of all supercars (e.g., Lamborghini Aventador, Bugatti Chiron), showing their ID, model name, daily rental rate, and current availability status.
Book a Supercar: Users can select a car using its ID and input the number of days they wish to rent it. The system automatically calculates the total bill and marks the car as "Booked".
Return a Supercar: Users can return a rented vehicle by entering its ID, which updates its status back to "Available".
Input Validation: Includes basic error handling for invalid car IDs, attempting to book an already rented car, or returning a car that wasn't booked.
🛠️ Technologies Used
Language: C++
Libraries: <iostream>, <string>, <iomanip> (for formatted table output)
💻 How to Compile and Run
Ensure you have a C++ compiler installed (like GCC/G++ or Clang).
Open your terminal or command prompt.
Navigate to the directory where fpr.cpp is saved.
Compile the code using the following command:
g++ fpr.cpp -o supercar_rental
Run the executable:
On Mac/Linux:
./supercar_rental
👤 Author
Janmesh Ravindra Rohida B.Tech CSE, ITM Skills University (Mumbai Campus)
