// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5cfde0: GUESS(low)
// 0x5cfde0 Function5cfde0
#include "FreeFunction_5cfde0.h"

// Filters a magic item by type and attempts to cast it through the visitor's magic caster.
std::uint32_t Function5cfde0(SpellVisitor_5cfde0* a_visitor, MagicItem_5cfde0* a_spell)
{
    if (!a_spell || !a_spell->IsValid()) {
        return 1;
    }

    const std::uint32_t spellType = a_spell->GetSpellType();
    const std::uint32_t targetType = a_visitor->targetType10 == 0xFF ? 14u : static_cast<std::uint32_t>(a_visitor->targetType10);
    const std::uint32_t excludeType = a_visitor->excludeType11 == 0xFF ? 14u : static_cast<std::uint32_t>(a_visitor->excludeType11);
    if (spellType != targetType && (targetType != 14u || spellType == excludeType)) {
        return 1;
    }

    a_visitor->castSucceeded = CastSpell_5cfde0(a_visitor->caster00, a_spell, a_visitor->target08, a_visitor->flag0 != 0);
    a_visitor->castAttempted = 1;
    return 1;
}
