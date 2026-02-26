// Budget Calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;
const string appName = "Your Budget Calculator!";

double getIncome();
vector<double> getExpenses();
double calculateTotalExpenses(const vector<double>& expenses);


void displaySummary(double income, double totalExpenses);

int main()
{
    cout << "Welcome to Your Budget Calculator!" << endl;

    double income = getIncome();
    
    vector<double> expenses = getExpenses();

    double totalExpenses = calculateTotalExpenses(expenses);

    displaySummary(income, totalExpenses);
}

double getIncome()
{
    double income;

    cout << "Enter your monthly income: $";
    cin >> income;

    if (income < 0)
    {
        cout << "Income amount can not be negative. Auto set income to 0";
        income = 0;
    }

    return income;
}

vector<double> getExpenses()
{
    vector<double> expenses;
    double expense;
    char choice;

    do
    {
        cout << "Enter your expenses amount: $";
        cin >> expense;

        if (expense < 0)
        {
            cout << "Expense can not be negative. This is ignored.";
        }
        else
        {
            expenses.push_back(expense);
        }

        cout << "Add another expense? (y/n): ";
        cin >> choice;

     }  while (choice == 'y' || choice == 'Y');
        return expenses;
    }


double calculateTotalExpenses(const vector<double>& expenses)
{
    double total = 0;

    for (size_t i =0;i < expenses.size(); i++)
    {
        total += expenses[i];
    }
    return total;
}

void displaySummary(double income, double totalExpenses)
{
    double savings = income - totalExpenses;
    cout << "Monthly income:    $" << income << endl;
    cout << "Total Expenses:    $" << totalExpenses << endl;
    cout << "---------------------------------------" << endl;
    cout << "Your Remaining Saving:       $" << savings << endl;

    if (savings < 0)
    {
        cout << "Warning: You are overspending!";
    }
    else
    {
        cout << "Great Job staying within your budget!";
    }
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
