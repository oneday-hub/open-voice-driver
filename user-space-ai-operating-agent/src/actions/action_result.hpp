#pragma once

// Responsibility: Define the status and message returned when an action is executed.

#include <string>

namespace usaia::actions
{

enum class ActionStatus
{
    NotImplemented,
    Succeeded,
    Failed
};

struct ActionResult
{
    ActionStatus status{ActionStatus::NotImplemented};
    std::string message;

    [[nodiscard]] bool ok() const;
    [[nodiscard]] static ActionResult not_implemented(std::string message = {});
};

} // namespace usaia::actions
