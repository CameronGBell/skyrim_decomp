// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; the body of the same function in the Fallout 4 sibling (f4_decomp); through the included headers, community declarations, 2013 map names and sibling names).
// Code origin: follows the opened Fallout 4 sibling, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_3_f4.cpp:493 BSMultiStreamInstanceTriShape::AddGroup (the body; CC0-1.0)
// Adapted bodies: BSMultiStreamInstanceTriShape::AddGroup from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_3_f4.cpp:493 (CC0-1.0)
// AddGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_header, a_instanceData, group, index, guard: GUESS(low)
// 0xfe2ae0 BSMultiStreamInstanceTriShape_fe2ae0::AddGroup
// CI hash: 0xfe2ae0 ?AddGroup@BSMultiStreamInstanceTriShape_fe2ae0@@QEAAIAEBUGroupHeader@1@PEBX@Z
#include "BSMultiStreamInstanceTriShape_fe2ae0.h"

// Adds a group for the instances, in the first free place or behind the others, marks the groups as changed, sets
// the radius of the world bound to 1 and returns the index of the group.
std::uint32_t BSMultiStreamInstanceTriShape_fe2ae0::AddGroup(const GroupHeader& a_header, const void* a_instanceData)
{
    InstanceGroup_fe2ae0* const group = new InstanceGroup_fe2ae0(a_header.boundCenter, a_header.boundExtent, true,
                                                                 meshTriCount * a_header.instanceCount, a_header.instanceCount,
                                                                 a_instanceData, a_header.floatsPerInstance);
    std::uint32_t index;
    {
        GroupLockGuard guard(g_groupLock332e210);
        index = instanceGroups.Find(nullptr);
        if (index == GroupPointerArray::kNoIndex) {
            index = instanceGroups.Add(group);
        } else {
            instanceGroups[index] = group;
        }
        flags |= kGroupsChanged;
        worldBoundRadius = 1.0f;
    }
    // BUG: the original counts the group after the lock is let go, with a plain increment, so two threads that
    // add at the same time can lose a count.
    ++activeGroupCount;
    return index;
}
