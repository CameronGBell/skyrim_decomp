// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names, also through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpLinkedCollidable, CollisionEntry, agentEntry, partner, collisionEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpAgentNnEntry, agentIndexOnCollidable, collidable: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// RecordPool_c07630, hkArray, hkMemoryRouter, hkInplaceArray: from RecordPool_c07630.h, labelled there
// UpdateCollidableEntries, CopyQuads, a_dst, a_src, a_numQuads, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/RecordPool_c07630.h"

class hkpLinkedCollidable;

// The collision agent between two collidables.
struct hkpAgentNnEntry
{
    std::uint8_t         unk00[0x4];                 // 00
    std::uint16_t        agentIndexOnCollidable[2];  // 04
    std::uint8_t         unk08[0x10];                // 08
    hkpLinkedCollidable* collidable[2];              // 18

    // Points the lists of both collidables at this place, after the record has moved.
    void UpdateCollidableEntries();
};
static_assert(offsetof(hkpAgentNnEntry, collidable) == 0x18, "hkpAgentNnEntry::collidable offset");

// A collidable that knows what it touches.
class hkpLinkedCollidable
{
public:
    struct CollisionEntry
    {
        hkpAgentNnEntry*     agentEntry;  // 00
        hkpLinkedCollidable* partner;     // 08
    };

    std::uint8_t            unk00[0x70];       // 00
    hkArray<CollisionEntry> collisionEntries;  // 70
};
static_assert(offsetof(hkpLinkedCollidable, collisionEntries) == 0x70, "hkpLinkedCollidable::collisionEntries offset");

inline void hkpAgentNnEntry::UpdateCollidableEntries()
{
    const int index0 = agentIndexOnCollidable[0];
    const int index1 = agentIndexOnCollidable[1];
    collidable[0]->collisionEntries._data[index0].agentEntry = this;
    collidable[1]->collisionEntries._data[index1].agentEntry = this;
}

// Copies at least one block of sixteen bytes, four words at a time.
inline void CopyQuads(void* a_dst, const void* a_src, int a_numQuads)
{
    const std::uint32_t* src = static_cast<const std::uint32_t*>(a_src);
    std::uint32_t*       dst = static_cast<std::uint32_t*>(a_dst);
    do {
        const std::uint32_t word0 = src[0];
        const std::uint32_t word1 = src[1];
        const std::uint32_t word2 = src[2];
        const std::uint32_t word3 = src[3];
        dst[0] = word0;
        dst[1] = word1;
        dst[2] = word2;
        dst[3] = word3;
        dst += 4;
        src += 4;
    } while (--a_numQuads > 0);
}
