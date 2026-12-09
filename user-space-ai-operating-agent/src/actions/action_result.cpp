// Responsibility: Implement helpers for inspecting and constructing action results.
#include "actions/action_result.hpp"

#include <utility>

namespace usaia::actions
{

bool ActionResult::ok() const
{
    return status == ActionStatus::Succeeded;
}

ActionResult ActionResult::not_implemented(std::string message)
{
    return ActionResult{ActionStatus::NotImplemented, std::move(message)};
}

} // namespace usaia::actions
