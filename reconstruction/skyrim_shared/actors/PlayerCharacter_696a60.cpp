// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x696a60 PlayerCharacter::Function696a60
// Adapted bodies: none
#include "PlayerCharacter_696a60.h"

// Checks global guards, baseObject::subE8 threshold, virtual flags, process state, table lookup, distance threshold, and Function6a32c0 threshold against g_player3230778.
bool PlayerCharacter::Function696a60()
{
    bool result = false;
    if (this == g_form31df300) {
        return false;
    }
    if (!g_flag20b71d0) {
        return false;
    }

    BaseObj696a60* base = baseObject;
    if (Function2ffba0() >= base->subE8.Slot01(0x18)) {
        return false;
    }

    if (!Slot99(false)) {
        Process696a60* proc = currentProcess;
        if (proc && !proc->flag137) {
            void* key = g_singleton3230740->unk128;
            void* found = Function2163f0(g_table331c4c8, Slot70());
            if (Function224640(found, key)) {
                if (GetDistanceBetweenSquared(g_player3230778, false, false) <= g_float191c7c8) {
                    if (!(g_player3230778->Function6a32c0(&pos54) >= g_float1b5be30)) {
                        result = true;
                    }
                }
            }
        }
    }
    return result;
}
