#pragma once

// Responsibility: Declare policy decisions and the interface for evaluating an intent.

#include "core/intent.hpp"

namespace usaia::policy
{

enum class PolicyDecision
{
    Deny
};

class Policy
{
public:
    [[nodiscard]] PolicyDecision evaluate(const core::Intent& intent) const;
};

} // namespace usaia::policy
