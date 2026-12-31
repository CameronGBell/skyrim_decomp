// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x692100 Character::Function692100
// Adapted bodies: none
#include "Character_692100.h"

// Checks the biped, unk1F8 slot, item formType 0x1A, and node, then sets or clears bit 0 of node->flags.
void Character::Function692100(BipedSmartPtr692100 a_biped, bool a_flag)
{
    if (a_biped.ptr && unk1F8) {
        const std::int32_t slot = unk1F8->unk138;
        if (slot != -1) {
            BipedEntry692100& entry = a_biped.ptr->entries[slot];
            if (entry.item && entry.item->formType == 0x1A && entry.node) {
                if (a_flag) {
                    entry.node->flags |= 0x1;
                } else {
                    entry.node->flags &= ~0x1u;
                }
            }
        }
    }
}
