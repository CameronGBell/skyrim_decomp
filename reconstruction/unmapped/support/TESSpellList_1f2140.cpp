// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f2140 TESSpellList::sub_1401A0320
// Adapted bodies: none.

#include "TESSpellList_1f2140.h"

// Serializes spell, leveled spell, and shout lists when the spell-list change flag is set.
void TESSpellList::sub_1401A0320(SpellListSaveBuf* buf)
{
    if (!TestSpellListFlag(buf->flags1B, 4))
    {
        return;
    }

    std::uint32_t numSpells = data08 ? data08->numSpells18 : 0;
    buf->WriteCount(numSpells);
    for (std::uint32_t i = 0; i < numSpells; ++i)
    {
        buf->WriteForm(data08->spells00[i], 0);
    }

    std::uint32_t numLevSpells = data08 ? data08->numLevSpells1C : 0;
    buf->WriteCount(numLevSpells);
    for (std::uint32_t i = 0; i < numLevSpells; ++i)
    {
        buf->WriteForm(data08->levSpells08[i], 0);
    }

    std::uint32_t numShouts = data08 ? data08->numShouts20 : 0;
    buf->WriteCount(numShouts);
    for (std::uint32_t i = 0; i < numShouts; ++i)
    {
        buf->WriteForm(data08->shouts10[i], 0);
    }
}
