#include <iostream>

using namespace std;

int main()
{
    std::cout << "Enter your string: ";
    std::string input;
    std::cin >> input;
    if(input.empty()) return -1;

    std::string output(input);
    for(char &c: output)
    {
        if (c >= 'a' && c <= 'z')
            c = 'a' + (((c-'a' + 1)%26 + 26) % 26);
        else if (c >= 'A' && c <= 'Z')
        c = 'A' + (((c-'A' + 1)%26 + 26) % 26);
    }
    std::cout << std::format("Changed string is: {}\n", output);
    return 0;
}
