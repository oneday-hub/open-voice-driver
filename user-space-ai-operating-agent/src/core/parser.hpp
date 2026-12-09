#pragma once

// Responsibility: Declare the interface that converts a Command into an Intent.

#include "core/command.hpp"
#include "core/intent.hpp"

namespace usaia::core
{

class Parser
{
public:
    [[nodiscard]] Intent parse(const Command& command) const;
};

} // namespace usaia::core
