// Responsibility: Check the parser stub's minimal v0.1 behavior and preserved command text.
#include "core/parser.hpp"

#include <iostream>

int main()
{
    const usaia::core::Parser parser;
    const usaia::core::Command command{"placeholder command"};
    const usaia::core::Intent intent = parser.parse(command);

    if (intent.kind != usaia::core::IntentKind::Unknown)
    {
        std::cerr << "Parser stub should return an Unknown intent.\n";
        return 1;
    }

    if (intent.original_text != command.text)
    {
        std::cerr << "Parser stub should preserve the original command text.\n";
        return 1;
    }

    return 0;
}
