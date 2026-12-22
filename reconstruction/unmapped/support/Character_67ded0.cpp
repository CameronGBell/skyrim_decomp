// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67ded0 Character::sub_1405D9BF0
// Adapted bodies: none.
#include "Character_67ded0.h"

// Check one bit of the context flags.
static inline bool CharacterTestFlag(unsigned short flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

// Apply the selected context and target to the character process and refresh it when eligible.
void Character::sub_1405D9BF0(CharacterContext* context)
{
    CharacterScope scope(0x75);
    if (g_CharacterState->disabled || !process) {
        return;
    }
    if (!context) {
        context = CharacterDefault(this);
        if (!context) {
            return;
        }
    }

    CharacterSetContext(process, context);
    CharacterSetTarget(process, g_CharacterTarget);
    if (g_CharacterTarget && !(g_CharacterTarget->flags & 0x3FF)) {
        target = g_CharacterInvalid;
    } else {
        unsigned handle;
        CharacterHandle(&handle, g_CharacterTarget);
        target = handle;
    }

    CharacterApply(process, this, context->data, context, false, false, g_CharacterOption, false);
    if (!CharacterReady(process)) {
        return;
    }

    CharacterEnable(this, true);
    CharacterSetFirst(process, g_CharacterFirst);
    CharacterSetSecond(process, g_CharacterSecond);
    if (!(flags & 0x3C000) && CharacterCanUpdate(this)) {
        if (!CharacterTestFlag(context->flags, 10)) {
            CharacterAdjust(this, g_CharacterAdjustment);
        } else if (CharacterBlocked(this)) {
            return;
        }
        CharacterUpdate(process, this, true, 0);
    }
}
