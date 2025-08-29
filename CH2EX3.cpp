/*Program File Name: CH2EX3
Programmer: Marcos Tomala
Date: August 2025
*/ 

// Program to calculate and 4% and 2% sales and county sales tax
//

#include <iostream>
using namespace std;

int main()
{
    double spent, sale, county, pay, pay2, pay3;


    
    cout << "Your Purchase is $95 \n";
    spent = 95;
    cout << "Sales tax is 4% \n";
    sale = 0.04;
    cout << "County Sales tax is 2% \n";
    county = 0.02;



    //Calculate the pay.
    pay =   spent * sale;
    pay2 = spent * county;
    pay3 = spent + pay + pay2;


    //Display the pay.
    cout << "Your total is $" << pay3 << endl;
    return 0;
}

