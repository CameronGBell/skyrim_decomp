// Source exposure: mixed (the public Fallout 4 sibling decompilation, and through it a name of the Fallout 4 symbol file; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the sibling body cited in the .cpp, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_0_o2.cpp:268 (the loop over the spells in PlayerCharacter::SetPlayerStartSpells)
// Adapted bodies: ForEachSpell, from that loop (CC0-1.0)
// BSContainer::ForEachResult: through skyrim_shared/forms/TESBoundObject_2ffd70.h, labelled there
// PlayerCharacter::SetPlayerStartSpells: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SYMBOLS(fo4-pdb); declared in skyrim_shared/refs/FreeFunction_5d5c00.h, which labels PlayerCharacter
// g_dataHandler219ded8: GUESS(low); the name most merged units use
// ForEachSpell, a_dataHandler, a_visitor: GUESS(low)
#pragma once

#include "../../skyrim/controls/TESDataHandler_1ba9d0.h"
#include "../magic/EffectSettingCollection_14d420.h"
#include "../refs/FreeFunction_5d5c00.h"

// Holds every form loaded from the game's data files.
extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// Hands every loaded spell to the visitor until the visitor ends the walk.
template <class Visitor>
inline void ForEachSpell(TESDataHandler& a_dataHandler, Visitor& a_visitor)
{
    for (auto it = a_dataHandler.spells.begin(); it != a_dataHandler.spells.end();) {
        if (a_visitor(*it) != BSContainer::ForEachResult::kContinue) {
            it = a_dataHandler.spells.end();
        } else {
            ++it;
        }
    }
}
