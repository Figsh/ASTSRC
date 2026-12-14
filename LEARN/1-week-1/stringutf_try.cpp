
#include <iostream>
#include <string>

int main() {
    std::string escaped_text = "Caf\u00ED, World!";
    std::cout << "This: " + escaped_text << '\n';
    return 0;
}

