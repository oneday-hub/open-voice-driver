#pragma once

// Responsibility: Define the platform-independent data type that carries raw user command text.

#include <string>

namespace usaia::core
{

struct Command
{
    std::string text;
};

} // namespace usaia::core
