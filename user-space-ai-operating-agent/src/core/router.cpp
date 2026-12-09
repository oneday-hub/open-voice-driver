// Responsibility: Provide the router implementation stub; action selection is out of scope for v0.1.
#include "core/router.hpp"

namespace usaia::core
{

const actions::Action* Router::route(const Intent& intent) const
{
    (void)intent;
    return nullptr;
}

} // namespace usaia::core
