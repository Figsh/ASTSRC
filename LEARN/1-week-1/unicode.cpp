#include <iostream>
#include <string>

int main() {
    // 1. Direct UTF-8 string literal (C++20)
    std::u8string utf8_text = u8"Hello, 🌍! (café)";

    // 2. UTF-16 and UTF-32 literals
    std::u16string utf16_text = u"Hello, 🌍!";
    std::u32string utf32_text = U"Hello, 🌍!";

    // 3. Using Unicode code points directly (\u for 16-bit, \U for 32-bit)
    std::string escaped_text = "Caf\u00E9 \U0001F30D"; // Café 🌍
    std::cout << "This:" + escaped_text << '\n';

    return 0;
}
