// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa16c30 (unmapped/support/Ownera16c30_a16c30): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa1b5d0 Ownera1b5d0::ClearAlias
// Adapted bodies: none.
// CI hash: 0xa1b5d0 ?ClearAlias@Ownera1b5d0@@SAXPEAUHosta1b5d0@@IPEAUAliasa1b5d0@@@Z
#include "Ownera1b5d0_a1b5d0.h"

namespace
{
    // guess: the severity of the log line for a refused clear.
    constexpr std::uint32_t kSeverity = 2;
}

// guess: clears the alias through its owner when it has one and the alias is optional; otherwise writes an
// error text to the script log (an alias without an owner is left alone).
void Ownera1b5d0::ClearAlias(Hosta1b5d0* a_host, std::uint32_t a_stackId, Aliasa1b5d0* a_alias)
{
    if (a_alias->owner) {
        if (IsOptional(a_alias->flags)) {
            return ClearAliasAction(a_alias->owner, a_alias);
        }
        WriteLog(a_alias, kText199a868, a_host, a_stackId, kSeverity);
    }
}
