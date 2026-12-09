#pragma once

// Responsibility: Define the common interface future executable actions will implement.

#include "actions/action_result.hpp"

namespace usaia::actions
{

class Action
{
public:
    virtual ~Action() = default;

    [[nodiscard]] virtual ActionResult execute() = 0;
};

} // namespace usaia::actions
