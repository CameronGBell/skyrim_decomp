// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55b7c0 Function55b7c0
// Adapted bodies: none
#include "FreeFunction_55b7c0.h"

#include <cstdlib>
#include <cstring>

// Builds indexed transform groups from a_root's two-level child hierarchy and stores them under a_key.
void Function55b7c0(Manager_55b7c0* a_self, std::uint32_t a_key, Node_55b7c0* a_root)
{
    const std::uint32_t groupCount = a_root->childCount124;
    Block_55b7c0        block = {};
    block.Allocate(groupCount);
    Group_55b7c0* const groups = block.data;
    std::memset(groups, 0, sizeof(Group_55b7c0) * groupCount);

    UpdateData_55b7c0 updateData;
    updateData.time = 0.0f;
    updateData.flags = 0;
    a_root->Update(updateData);

    for (std::uint32_t i = 0; i < a_root->childCount124; ++i) {
        Node_55b7c0* const  groupNode = a_root->children118[i]->AsNode();
        const std::uint32_t groupIndex = static_cast<std::uint32_t>(std::atoi(groupNode->name10));
        if (groups[groupIndex].items != nullptr) {
            return;
        }

        const std::uint16_t leafCount = groupNode->childCount124;
        groups[groupIndex].items = new Entry_55b7c0[leafCount];
        groups[groupIndex].count = groupNode->childCount124;

        for (std::uint32_t j = 0; j < groupNode->childCount124; ++j) {
            Object_55b7c0* const leaf = groupNode->children118[j];
            Entry_55b7c0&        entry = groups[groupIndex].items[j];
            entry.pos.x = leaf->localPos6C.x;
            entry.pos.y = leaf->localPos6C.y;
            entry.pos.z = leaf->localPos6C.z;
            entry.scale = leaf->worldScaleAC;

            float angle;
            float axisX;
            float axisY;
            float axisZ;
            leaf->localRotate48.ToAxisAngle(angle, axisX, axisY, axisZ);
            if (axisX > 0.0f) {
                angle = -angle;
            }
            entry.angle14 = angle;
            entry.value10 = leaf->name10 ? static_cast<float>(std::atoi(leaf->name10)) : 0.0f;
        }
    }

    a_self->table08.SetAt(a_key, block);
}
