// Source exposure: mixed (pinned image and community declarations via NiAVObject_ef6820.h).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry, NiSkinInstance, BSDismemberSkinInstance: EXE_RTTI
// AsNode, AsGeometry, skinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsDerivedFrom, g_dismemberSkinRtti331d760, childrenSize, childList, partitionList, partitionsDirty, partitionTotal, slotId, shown: as labelled in NiAVObject_ef6820.h.
// Obj38a770, Function38a770, SetSlot, a_slot, a_enabled, a_selected, a_object, i, node, child, geometry, base, skin, group, kSelectedBase, kOtherBase, kGroupStride: GUESS(low) STANDIN
#pragma once
#include "gamebryo/nimain/NiAVObject_ef6820.h"

struct Obj38a770
{
    // Update every occurrence of this slot and recompute whether any partition is shown.
    static void SetSlot(BSDismemberSkinInstance* skin, std::uint16_t a_slot, bool a_enabled)
    {
        skin->partitionsDirty = false;
        for (std::uint32_t i = 0; i < skin->partitionTotal; ++i) {
            if (skin->partitionList[i].slotId == a_slot) {
                skin->partitionList[i].shown = a_enabled;
            }
            skin->partitionsDirty |= skin->partitionList[i].shown;
        }
    }

    static void Function38a770(int a_selected, NiAVObject* a_object);
};
