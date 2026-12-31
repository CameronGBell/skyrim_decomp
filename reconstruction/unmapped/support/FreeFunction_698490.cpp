// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x698490 Function698490
// Function698490, a_context, a_object, a_flag1, a_flag2, node, child, geom, skin, dismember, count, entries, slot, enable, i, j: GUESS(low)

#include "FreeFunction_698490.h"

// Recursively traverses a scene subtree and updates dismemberment partition flags on skinned geometry.
void Function698490(void* a_context, NiAVObject_698490* a_object, bool a_flag1, bool a_flag2)
{
    if (!a_object) {
        return;
    }

    NiNode_698490* node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childrenCount122; ++i) {
            NiAVObject_698490* child = node->children118[i];
            if (child) {
                Function698490(a_context, child, a_flag1, a_flag2);
            }
        }
        return;
    }

    BSGeometry_698490* geom = a_object->AsGeometry();
    if (!geom) {
        return;
    }

    SkinData_698490* skin = static_cast<BSGeometry_698490*>(a_object)->skin130;
    if (!skin || !skin->partition18) {
        return;
    }

    DismemberSkin_698490* dismember = Function2163f0(&g_lookupKey_698490, skin);
    if (!dismember) {
        return;
    }

    const std::uint32_t    count = dismember->numPartitions88;
    PartitionEntry_698490* entries = dismember->partitions90;
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint16_t slot = entries[i].slot02;
        bool                enable = false;
        if (slot < 200) {
            if (a_flag1 && slot < 100) {
                enable = true;
            } else if (!a_flag1 && slot > 100) {
                enable = true;
            }
        }

        if (!a_flag2 || !enable) {
            dismember->anyEnabled98 = 0;
            for (std::uint32_t j = 0; j < dismember->numPartitions88; ++j) {
                if (dismember->partitions90[j].slot02 == slot) {
                    dismember->partitions90[j].enabled00 = enable;
                }
                dismember->anyEnabled98 |= static_cast<std::uint8_t>(dismember->partitions90[j].enabled00);
            }
        }
    }
}
