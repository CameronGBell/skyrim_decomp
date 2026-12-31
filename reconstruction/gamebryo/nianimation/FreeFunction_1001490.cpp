// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names and bodies through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the visible constructor body in the header is that of a merged unit of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1001490 ParseDecalPlacementVectorGroupEntry
// CI hash: 0x1001490 ?ParseDecalPlacementVectorGroupEntry@@YAIPEAUDecalGroupArgs1001190@@PEAVNiNode@@@Z
// Adapted bodies: Decals_1001390::Decals_1001390 in the header, from the merged unmapped/support/Decals_1001390.cpp of this project.
#include "FreeFunction_1001490.h"

// Reads a node whose name starts with the decal group prefix into the group that the number after the prefix picks: the third
// column of each child's rotation, made unit length, and the child's place. Returns 1 for such a node and 0 for any other.
unsigned int ParseDecalPlacementVectorGroupEntry(DecalGroupArgs1001190* a_args, NiNode* a_node)
{
    if (!a_node || !a_node->name || _strnicmp(a_node->name, g_decalGroupName20cfbd0, 7) != 0) {
        return 0;
    }

    if (!a_args->extra) {
        a_args->extra = new BSDecalPlacementVectorExtraData(0);
        a_args->owner->AddExtraData(a_args->name, a_args->extra);
    }

    const int index = atoi(a_node->name + 7);
    // BUG: original: a negative number after the prefix is not caught.
    if (a_args->extra->numBlocks < BSDecalPlacementVectorExtraData::kMaxBlocks && index < static_cast<int>(BSDecalPlacementVectorExtraData::kMaxBlocks) &&
        !a_args->extra->blocks[index]) {
        Decals_1001390* const group = new Decals_1001390;
        for (std::uint16_t i = 0; i < a_node->freeIdx && i < Decals_1001390::kCount; ++i) {
            const NiAVObject* const child = a_node->children[i];
            if (child) {
                child->local.rotate.GetColumn(2, group->directions[group->count]);
                group->directions[group->count].Unitize();
                group->positions[group->count] = child->local.translate;
                ++group->count;
            }
        }
        // The merged header of the extra data only names the type of its blocks; this is what they hold.
        a_args->extra->blocks[index] = reinterpret_cast<DecalVectorBlock*>(group);
        ++a_args->extra->numBlocks;
    }
    return 1;
}
