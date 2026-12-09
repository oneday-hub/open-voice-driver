// Responsibility: Provide the deny-by-default policy stub for the v0.1 foundation.
#include "policy/policy.hpp"

namespace usaia::policy
{

PolicyDecision Policy::evaluate(const core::Intent& intent) const
{
    (void)intent;
    return PolicyDecision::Deny;
}

} // namespace usaia::policy
