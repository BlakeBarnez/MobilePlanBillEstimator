// Blake Barnes
// This is a mobile service provider that calculates your package choice.
// One fun thing I learned this week is the || and && operators.
// The challenge I faced was using the if statements.

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    // Declare variables and constants
    char package = 'X';
    int month = 0;
    string customerName;
    string monthName = "";
    double gigabytesUsed = 0.0;
    double packageCharge = 0.0;
    double additionalDataCharge = 0.0;
    double totalCharge = 0.0;

    // Constants for package prices and included gigabytes
    const double PACKAGE_A_COST = 39.99;
    const double PACKAGE_B_COST = 59.99;
    const double PACKAGE_C_COST = 69.99;
    const int PACKAGE_A_GIGABYTES = 4;
    const int PACKAGE_B_GIGABYTES = 8;
    const double PACKAGE_A_ADDITIONAL_CHARGE = 10.00;
    const double PACKAGE_B_ADDITIONAL_CHARGE = 5.00;

    cout << "Welcome to Bytes at your Service" << endl;
    cout << "Let us help you calculate your Bill" << endl;

    // Package menu
    cout << "Package Options:" << endl
        << "A: $39.99 per month with 4 gigabytes provided. Additional data costs are $10 per gigabyte." << endl
        << "B: $59.99 per month with 8 gigabytes provided. Additional data costs are $5 per gigabyte." << endl
        << "C: $69.99 per month with unlimited data provided." << endl;

    // Get the customer's name
    cout << "\nPlease enter your name: ";
    getline(cin, customerName);

    // Get the package type
    cout << "\nPlease enter the letter that corresponds with your current data plan: ";
    cin >> package;
    package = toupper(package); // Convert to upper case

    // Validate package input (A, B, C)
    if (package != 'A' && package != 'B' && package != 'C')
    {
        cout << "Sorry, we do not have that package yet!!" << endl;
        cout << "Hope you have better luck next time." << endl;
        return 1; // Exit the program if error
    }

    // Get the month and validate
    cout << "Enter month (1-12): ";
    cin >> month;
    if (month < 1 || month > 12)
    {
        cout << "Invalid month. Please enter a value between 1 and 12." << endl;
        return 1; // Exit the program with an error code
    }

    // Convert month number to month name
    switch (month)
    {
    case 1: monthName = "January"; break;
    case 2: monthName = "February"; break;
    case 3: monthName = "March"; break;
    case 4: monthName = "April"; break;
    case 5: monthName = "May"; break;
    case 6: monthName = "June"; break;
    case 7: monthName = "July"; break;
    case 8: monthName = "August"; break;
    case 9: monthName = "September"; break;
    case 10: monthName = "October"; break;
    case 11: monthName = "November"; break;
    case 12: monthName = "December"; break;
    }

    // Get the number of gigabytes used and validate
    cout << "Enter number of gigabytes used: ";
    cin >> gigabytesUsed;
    if (gigabytesUsed < 0)
    {
        cout << "Gigabytes used cannot be negative." << endl;
        return 1; // Exit the program with an error code
    }

    // Calculate charges based on the selected package
    switch (package)
    {
    case 'A': // Calculation of package A
        packageCharge = PACKAGE_A_COST;
        if (gigabytesUsed > PACKAGE_A_GIGABYTES)
        {
            additionalDataCharge = (gigabytesUsed - PACKAGE_A_GIGABYTES) * PACKAGE_A_ADDITIONAL_CHARGE;
        }
        else
        {
            additionalDataCharge = 0.0;
        }
        totalCharge = packageCharge + additionalDataCharge;
        break;
    case 'B': //Calculation of package B
        packageCharge = PACKAGE_B_COST;
        if (gigabytesUsed > PACKAGE_B_GIGABYTES)
        {
            additionalDataCharge = (gigabytesUsed - PACKAGE_B_GIGABYTES) * PACKAGE_B_ADDITIONAL_CHARGE;
        }
        else
        {
            additionalDataCharge = 0.0;
        }
        totalCharge = packageCharge + additionalDataCharge;
        break;
    case 'C': // Calculation of package C
        packageCharge = PACKAGE_C_COST; // Unlimited gigabytes, no additional charge
        additionalDataCharge = 0.0;
        totalCharge = packageCharge; // Total charge is just the package charge
        break;
    }

    // Display the bill
    cout << "*******Bytes at your Service********** " << endl
        << "Customer Name: " << customerName << endl
        << "Month of Bill: " << monthName << endl
        << "Package Code: " << package << endl
        << "Package Charge: $" << showpoint << fixed << setprecision(2) << packageCharge << endl
        << "Additional Data Charge: $" << showpoint << fixed << setprecision(2) << additionalDataCharge << endl
        << "Total Charge: $" << showpoint << fixed << setprecision(2) << totalCharge << endl
        << "****************************************" << endl;

    system("pause"); // Pause to see the output
    return 0;
}
