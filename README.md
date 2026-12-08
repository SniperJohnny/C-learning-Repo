# C++ learning
## [Website to learn C++ from](https://www.learncpp.com/cpp-tutorial)
## Rules for now:
- Take care to avoid all situations that result in undefined behavior, such as using uninitialized variables.
## 1.0 variables
### 1.1 Variable Types
| Syntax | Description |
| ----------- | ----------- |
| int | number (whole) (1, 2) |
| double | numbers with decimals(19.99) |
| char | single Character("A") |
| blool | true/false |

### 1.2 Variable initialisation
```c++
#include <iostream> // for std::cout
int main() {
        int a, b;
    int c; double d;
    int e = 5;     // copy-initialization (initial value after equals sign)
    int f ( 6 );   // direct-initialization (initial value in parenthesis)

    // Modern initialization forms (preferred):
    int g { 7 };   // direct-list-initialization (initial value in braces)
    int h {};      // value-initialization (empty braces)
    //int w1 { 4.5 }; // compile error: list-init does not allow narrowing conversion

    int w2 = 4.5;   // compiles: w2 copy-initialized to value 4
    int w3 (4.5);   // compiles: w3 direct-initialized to value 4

    [[maybe_unused]] double pi { 3.14159 };  // Don't complain if pi is unused
    [[maybe_unused]] double gravity { 9.8 }; // Don't complain if gravity is unused
    [[maybe_unused]] double phi { 1.61803 }; // Don't complain if phi is unused

    std::cout << pi << '\n';
    std::cout << phi << '\n';

    // The compiler will no longer warn about gravity not being used

    return 0;
}
```


## 2.0 iostream cout cin and endl

Std cout is Buffered(Remember this if thinking about performance)

You generally speaking rather use \n than std::endl because std::endl flushes the buffer of cout


std::cin gets user input and stores it inside of an variable
(if the variable you safe it to is lets say an int then you can be sure that there wont be an error if the code is getting an test input)
```c++
#include <iostream> // for std::cout
int main() {
    
    std::cout << "Enter a number: "; // ask user for a number

    int x{};       // define variable x to hold user input (and value-initialize it)
    std::cin >> x; // get number from keyboard and store it in variable x

    std::cout << "You entered " << x << '\n';
        std::cout << "Enter two numbers separated by a space: ";

    int y{}; // define variable x to hold user input (and value-initialize it)
    int z{}; // define variable y to hold user input (and value-initialize it)
    std::cin >> x >> y; // get two numbers and store in variable x and y respectively

    std::cout << "You entered " << x << " and " << y << '\n';
    return 0;
}
```

## 3.0 Keywords and naming identifiers
**Those are 92 words reserved for C++ own use**

| Keywords| Keywords | Keywords | Keywords | Keywords|
| ----------- | ----------- |----------- | ----------- | ----------- |
| alignas | const| export|||
| alignof | consteval(C++ 20+)| false|||
| and | constexpr||||
| and_eq | constinit(C++ 20+)||||
| asm | const_cast||||
| auto | continue||||
| bitband | co_await(C++ 20+)||||
| bitor | co_return(C++ 20+)||||
| bool | co_yield(C++ 20+)||||
| break | decltype||||
| case | default||||
| catch | delete||||
| char8_t(C++ 20+) | do||||
| char16_t | double||||
| char32_t | dynamic_cast||||
| class | else||||
| compl | enum||||
| concept (C++ 20+) | explicit||||