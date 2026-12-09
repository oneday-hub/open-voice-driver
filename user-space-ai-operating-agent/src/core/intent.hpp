#pragma once

// Responsibility: Define the platform-independent representation of a parsed command intent.

#include <string>

namespace usaia::core
{

enum class IntentKind
{
    Unknown
};

struct Intent
{
    IntentKind kind{IntentKind::Unknown};
    std::string original_text;
};

} // namespace usaia::core
