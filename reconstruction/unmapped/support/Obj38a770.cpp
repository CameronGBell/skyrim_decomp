// Source exposure: mixed (pinned image and community declarations via NiAVObject_ef6820.h).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38a770 Obj38a770::Function38a770
// Adapted bodies: none
// CI hash: 0x38a770 ?Function38a770@Obj38a770@@SAXHPEAVNiAVObject@@@Z
#include "Obj38a770.h"

// Enable the selected partition and clear related slots for all six groups.
void Obj38a770::Function38a770(int a_selected, NiAVObject* a_object)
{
    constexpr std::uint16_t kSelectedBase = 100;
    constexpr std::uint16_t kOtherBase = 200;
    constexpr std::uint16_t kGroupStride = 1000;
    auto* node = a_object->AsNode();
    std::uint32_t i = 0;
    while (node && i < node->childrenSize) {
        auto* child = node->childList[i];
        auto* geometry = child ? child->AsGeometry() : a_object->AsGeometry();
        ++i;
        if (!geometry) {
            continue;
        }

        NiSkinInstance* base = geometry->skinInstance;
        if (!base) {
            continue;
        }
        auto* skin = base->IsDerivedFrom(&g_dismemberSkinRtti331d760) ? static_cast<BSDismemberSkinInstance*>(base) : nullptr;
        if (skin) {
            for (int group = 0; group < 6; ++group) {
                if (group == a_selected) {
                    SetSlot(skin, a_selected + kSelectedBase, true);
                } else {
                    SetSlot(skin, group, false);
                    SetSlot(skin, group + kOtherBase, false);
                }
                SetSlot(skin, group * kGroupStride, false);
            }
        }
    }
}
