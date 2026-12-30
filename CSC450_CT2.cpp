// Dillon Stewart
// CSC450 Module 2 Critical Thinking
// String Input Console Application

#include <iostream>
#include <string>

// Read a full line and reject input longer than 100 bytes.
bool readString(const std::string& prompt, std::string& value) {
    constexpr std::size_t maxLength = 100;

    while (true) {
        std::cout << prompt;
        if (!std::getline(std::cin, value)) {
            return false;
        }
        if (value.size() <= maxLength) {
            return true;
        }
        std::cout << "Input too long. Maximum is 100 bytes.\n";
    }
}

int main() {
    constexpr int totalRounds = 3;
    std::string firstString;
    std::string secondString;

    // Repeat the input and concatenation process three times.
    for (int round = 1; round <= totalRounds; ++round) {
        std::cout << "\nRound " << round << " of "
                  << totalRounds << '\n';

        if (!readString("Enter first string: ", firstString) ||
            !readString("Enter second string: ", secondString)) {
            std::cerr << "\nInput ended before completion.\n";
            return 1;
        }

        // Join the strings exactly as entered.
        const std::string result = firstString + secondString;
        std::cout << "Combined string: " << result << '\n';
    }

    std::cout << "\nAll three rounds completed.\n";
    return 0;
}
