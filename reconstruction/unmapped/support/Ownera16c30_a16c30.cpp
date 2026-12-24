// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa16c30 Ownera16c30::ClearAlias
// Adapted bodies: none.
// CI hash: 0xa16c30 ?ClearAlias@Ownera16c30@@SAXPEAUHosta16c30@@IPEAUAliasa16c30@@@Z
#include "Ownera16c30_a16c30.h"

namespace
{
    // guess: the severity of the log line for a refused clear.
    constexpr std::uint32_t kSeverity = 2;
}

// guess: clears the alias through its owner when it has one and the alias is optional; otherwise writes an
// error text to the script log (an alias without an owner is left alone).
void Ownera16c30::ClearAlias(Hosta16c30* a_host, std::uint32_t a_stackId, Aliasa16c30* a_alias)
{
    if (a_alias->owner) {
        if (IsOptional(a_alias->flags)) {
            return ClearAliasAction(a_alias->owner, a_alias);
        }
        WriteLog(a_alias, kText199a868, a_host, a_stackId, kSeverity);
    }
}
