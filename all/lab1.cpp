#include <iostream>

using namespace std;

int main()
{
    double basicSalary;
    cin >> basicSalary;

    double da = 0.25 * basicSalary;
    double hra = 0.15 * basicSalary;
    double grossSalary = basicSalary + da + hra;
    double pf = 0.10 * grossSalary;
    double netSalary = grossSalary - pf;

    // Output the Net Salary (cast or print as integer if sample output expects exact integer matching)
    cout << (int)netSalary << endl;

    return 0;
}