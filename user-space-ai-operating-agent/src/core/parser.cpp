// Responsibility: Provide the parser implementation stub; real interpretation is out of scope for v0.1.
#include "core/parser.hpp"

namespace usaia::core
{

Intent Parser::parse(const Command& command) const
{
    return Intent{IntentKind::Unknown, command.text};
}

} // namespace usaia::core
