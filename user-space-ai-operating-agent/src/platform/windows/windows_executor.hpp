#pragma once

// Responsibility: Declare the Windows-specific boundary for future native OS operations.

#include "actions/action_result.hpp"

namespace usaia::platform::windows
{

class WindowsExecutor
{
public:
    [[nodiscard]] actions::ActionResult execute_placeholder() const;
};

} // namespace usaia::platform::windows
