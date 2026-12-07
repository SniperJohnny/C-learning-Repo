#include <iostream> // for std::cout




int stdtutorial() {
    //prints stuff out
    std::cout << "Hello World!" << std::endl;
    std::cout << "Hello" << " world!";
    std::cout << "Hi!" << std::endl; // std::endl will cause the cursor to move to the next line

    //std::endl is often inefficient because it flushes the buffer of cout, which is slow
    int x{ 5 };
    std::cout << "x is equal to: " << x << '\n'; // single quoted (by itself) (conventional)
    std::cout << "Yep." << "\n";                 // double quoted (by itself) (unconventional but okay)
    std::cout << "And that's all, folks!\n";     // between double quotes in existing text (conventional)


    std::cout << "Enter a number: "; // ask user for a number

    int y{};       // define variable x to hold user input (and value-initialize it)
    std::cin >> y; // get number from keyboard and store it in variable x

    std::cout << "You entered " << y << '\n';
    return 0;
    return 0;
}
int main() {

    stdtutorial();


    return 0;
}