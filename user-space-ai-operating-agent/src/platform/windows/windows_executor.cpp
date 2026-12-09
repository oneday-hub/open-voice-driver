// Responsibility: Provide the Windows executor stub; no Windows APIs are called in v0.1.
#include "platform/windows/windows_executor.hpp"

namespace usaia::platform::windows
{

actions::ActionResult WindowsExecutor::execute_placeholder() const
{
    return actions::ActionResult::not_implemented("Windows executor is not implemented in v0.1.");
}

} // namespace usaia::platform::windows
