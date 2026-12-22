// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a6ab0 TESCondition::Copy
// Adapted bodies: none.
#include "TESCondition_4a6ab0.h"

// Clears existing condition nodes and deep-copies the list from a_src for a_owner.
void TESCondition::Copy(const TESCondition* a_src, void* a_owner)
{
    CondNode4a6ab0** tail = &head00;
    while (CondNode4a6ab0* cur = head00) {
        head00 = cur->next00;
        ::delete cur;
    }

    for (const CondNode4a6ab0* src = a_src->head00; src != nullptr; src = src->next00) {
        CondNode4a6ab0* copy = new CondNode4a6ab0();
        copy->CopyFrom4A7690(src, a_owner);
        *tail = copy;
        tail = &copy->next00;
    }
}
