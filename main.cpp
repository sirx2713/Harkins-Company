//
// Created by Tafadzwa Alexander Razaro on 8/14/25.
//

#include <iostream>

int main() {

    std::string salesperson;
    int number_of_salesperson = 10;
    double sales_amount;
    double bonus_rate;
    double bonus;

    for (int i = 1; i <= number_of_salesperson; i++) {

        //Getting the salesperson detail
        std::cout<<"Please enter your salesperson:  ";
        std::cin>>salesperson;
        std::cout << "\n";

        //Enter the total sales made by the salesperson
        std::cout<<"Please enter your sales amount:  ";
        std::cin>>sales_amount;
        std::cout << "\n";

        //Calculate the bonus for the salesperson
        if (sales_amount >= 10000) {
            bonus_rate = 0.1;
            bonus = sales_amount * bonus_rate;

            //Displaying the salesperson's names, total sales, bonus percentage and bonus earned
            std::cout << "Salesperson Number: " << i << std::endl;
            std::cout << "Salesperson: " << salesperson << std::endl;
            std::cout << "Sales amount: $" << sales_amount << std::endl;
            std::cout << "Bonus rate: " << bonus_rate * 100 << "%" << std::endl;
            std::cout << "Bonus: $" << bonus << std::endl;
            std::cout<<"\n";
        }
        else {
            bonus_rate = 0.05;
            bonus = sales_amount * bonus_rate;

            //Displaying the salesperson's names, total sales, bonus percentage and bonus earned
            std::cout << "Salesperson Number: " << i << std::endl;
            std::cout << "Salesperson: " << salesperson << std::endl;
            std::cout << "Sales amount: $" << sales_amount << std::endl;
            std::cout << "Bonus rate: " << bonus_rate * 100 << "%" << std::endl;
            std::cout << "Bonus: $" << bonus << std::endl;
            std::cout<<"\n";
        }
    }
}