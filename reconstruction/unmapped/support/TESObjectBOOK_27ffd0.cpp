// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27ffd0 TESObjectBOOK::Activate
// Adapted bodies: none.
#include "TESObjectBOOK_27ffd0.h"

// Show readable books to the player or let an eligible actor pick up the book.
bool TESObjectBOOK::Activate(TESObjectBOOKRef* target, TESObjectBOOKRef* activator,
                             unsigned char, void*, int count)
{
    if (target && activator && activator == TESObjectBOOKPlayer && !(flags & 4)) {
        auto position = TESObjectBOOKOrigin;
        auto rotation = TESObjectBOOKIdentity;
        float scale = 1.0f;
        if (target->methods->node(target)) {
            position = target->methods->node(target)->position;
            rotation = target->methods->node(target)->rotation;
            scale = target->methods->node(target)->scale;
        }

        TESObjectBOOKText text;
        description.GetDescription(text, nullptr, 0x43534544);
        TESObjectBOOKShow(text, &target->extraData, target, this, position, rotation, scale, true);
    } else {
        if (flags & 2) {
            return false;
        }
        if (activator) {
            auto* actor = activator->type == 0x3e ? activator : nullptr;
            if (actor) {
                actor->methods->take(actor, target, count, false, true);
            }
        }
    }
    return true;
}
