// copyright (c) 2026 all rights reserved
// created by : Adrian student
// Date : 27th Nov 2026
// This program asks the user for a positive number(n)
// , calculates the sum of the harmonic series from 1 .....1 / n
// and then displays the results to the user.
# include <iostream>
# include <string>
#include <iomanip>

int main() {
    // set up a Do while loop for continuous running
    while (true) {
        // set sum and counter
        float sum = 0;
        int counter = 1;

        // declare variables
        int userNumberInt;
        std::string userNumberStr;
        float decimal;

        // get the user number
        std::cout << "Enter a positive integer : ";
        std::cin >> userNumberStr;

        // set up a try catch statement
        try {
            userNumberInt = std::stoi(userNumberStr);

            // set up a condition for decimal numbers
            if (userNumberInt == std::stof(userNumberStr)) {
                // set up a condition for a 0 input
                if (userNumberInt != 0) {
                    // set up a condition for negative integers
                    if (userNumberInt > 0) {
                        do {
                            decimal = 1.0 / counter;
                            sum = sum + decimal;
                            counter = counter + 1;
                        } while (counter <= userNumberInt);
                        // Displays the sum
                        std::cout << std::fixed << std::setprecision(2)
                        << std::setfill('0');
                        std::cout << "The sum of the harmonic series of "
                        << userNumberInt << " is : " << sum;
                        std::cout << "\n";

                        // Exit the loop
                        break;

                    } else {
                        std::cout << userNumberInt
                        << " is not a positive integer , please try again";
                        std::cout << "\n";
                    }
                } else {
                    std::cout << userNumberInt
                    << " is not acceptable as a valid input , please try again";
                    std::cout << "\n";
                }
            } else {
                std::cout << userNumberStr
                << " is not an integer , please try again";
                std::cout << "\n";
            }
        } catch (std::invalid_argument) {
            std::cout << userNumberStr
            << " is not an integer , please try again";
            std::cout << "\n";
        }
    }
    std::cout << "Thanks for playing!!";
    std::cout << "\n";
}
