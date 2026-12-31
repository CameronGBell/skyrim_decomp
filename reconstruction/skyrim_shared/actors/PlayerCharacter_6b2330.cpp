// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b2330 PlayerCharacter::Function6b2330
// Adapted bodies: none
#include "PlayerCharacter_6b2330.h"

// Updates or detaches bone child nodes on a root object according to the item slot and flags.
void PlayerCharacter::Function6b2330(ItemData6b2330* a_item, bool a_equip, NiAVObject* a_root, bool a_sheath)
{
    if (!a_item || !a_root) {
        return;
    }

    const std::uint8_t kind = static_cast<std::uint8_t>(a_item->unk19D);
    if ((kind == 7 || kind == 9) && !a_equip && !a_sheath) {
        NodeNameTable6b2330* table = Function1544f0();
        const BSFixedString* name = (kind == 9) ? &table->unk270 : &table->unkB0;
        NiAVObject* obj = a_root->GetBoneFromName(name, true);
        if (obj) {
            NiNode* node = obj->AsNode();
            if (node) {
                for (std::uint32_t i = 0; i < node->unk122; ++i) {
                    NiAVObject* child = node->unk118[i];
                    if (child) {
                        g_state219e5d0->Function64e180(child);
                        node->DetachChildAt(i);
                    }
                }
            }
        }
    }

    const BSFixedString* primary = Function2887e0(a_item->unk19D);
    if (!Functioneb12c0(primary, nullptr)) {
        return;
    }

    if (a_sheath) {
        NodeNameTable6b2330* table = Function1544f0();
        NiAVObject* obj = a_root->GetBoneFromName(&table->unkD8, true);
        if (obj) {
            NiNode* node = obj->AsNode();
            if (node && node->unk122 >= 1) {
                NiAVObject* child = node->unk118[0];
                if (child) {
                    if (!a_equip) {
                        child->unkF4 |= 1u;
                    } else {
                        child->unkF4 &= ~1u;
                    }
                }
            }
        }
    } else if (a_item->unk19D == 8) {
        NodeNameTable6b2330* table = Function1544f0();
        NiAVObject* obj = a_root->GetBoneFromName(&table->unkB0, true);
        if (obj) {
            NiNode* node = obj->AsNode();
            if (node && node->unk122 >= 1) {
                NiAVObject* child = node->unk118[0];
                if (child) {
                    if (!a_equip) {
                        child->unkF4 |= 1u;
                    } else {
                        child->unkF4 &= ~1u;
                    }
                }
            }
        }
    } else {
        const BSFixedString* secondary = Function288950(a_item->unk19D, 0);
        if (a_equip) {
            Function665980(a_root, primary, secondary, false);
        } else {
            Function665980(a_root, secondary, primary, false);
        }
    }
}
