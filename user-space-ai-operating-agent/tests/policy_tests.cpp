// Responsibility: Check that the v0.1 policy stub denies intents by default.
#include "policy/policy.hpp"

#include <iostream>

int main()
{
    const usaia::policy::Policy policy;
    const usaia::core::Intent intent{};
    const usaia::policy::PolicyDecision decision = policy.evaluate(intent);

    if (decision != usaia::policy::PolicyDecision::Deny)
    {
        std::cerr << "Policy stub should deny by default.\n";
        return 1;
    }

    return 0;
}
