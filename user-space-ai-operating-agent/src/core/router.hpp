#pragma once

// Responsibility: Declare the platform-independent interface for mapping intents to actions.

#include "actions/action.hpp"
#include "core/intent.hpp"

namespace usaia::core
{

class Router
{
public:
    [[nodiscard]] const actions::Action* route(const Intent& intent) const;
};

} // namespace usaia::core
