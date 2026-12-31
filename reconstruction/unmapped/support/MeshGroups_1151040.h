// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Destroy follows bshavok/HkpObj_b2f2e0.cpp with nested array cleanup and a larger owner.
// GetAlloc_b2f2e0, ThreadRouter_b2f2e0, TlsGetValue_b2f2e0, g_tlsIndex_b2f2e0, FreeAlt_b2f2e0: from bshavok/HkpObj_b2f2e0.h, labelled there
// MeshGroups, MeshGroup, MeshGroupEntry, bounds, Destroy, flags, entries, groups, count, capacityAndFlags, base, router, i: GUESS(low) STANDIN; from the nested arrays and the two release paths
#pragma once

#include "../../bshavok/HkpObj_b2f2e0.h"

struct MeshGroupEntry
{
    float bounds[2][4];  // 00
};

struct MeshGroup
{
    ~MeshGroup()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            GetAlloc_b2f2e0().BlockFree(entries, (capacityAndFlags & 0x3FFFFFFF) * sizeof(MeshGroupEntry));
        }
        entries = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }

    MeshGroupEntry* entries;  // 00
    int count;                // 08
    int capacityAndFlags;     // 0C
};

struct MeshGroups
{
    MeshGroups* Destroy(unsigned flags);

    MeshGroup* groups;     // 00
    int count;             // 08
    int capacityAndFlags;  // 0C
    unsigned char unk10[8];
};
static_assert(sizeof(MeshGroups) == 0x18, "group object size");
