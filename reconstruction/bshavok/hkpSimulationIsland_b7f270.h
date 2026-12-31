// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAgentNnEntry, hkpAgentNnTrack: GUESS(low) STANDIN; only what these functions need is declared
// hkpAgentNnTrack::bytesUsedInLastSector, hkpAgentNnTrack::nnTrackType, hkpAgentNnTrack::sectors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kSectorSize, unk00, size, UpdateConstraint, storage, Offset, UpdateToi, midphaseAgents, narrowphaseAgents: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

struct hkpAgentNnEntry
{
    std::uint8_t unk00[3];  // 00
    std::uint8_t size;      // 03
};

void UpdateConstraint(hkpAgentNnEntry* a_entry, float a_oldTime, float a_newTime, void* a_context);  // callee at 0xc07140
enum : std::int32_t
{
    kSectorSize = 0x3C0
};

struct hkpAgentNnTrack
{

    std::uint16_t             bytesUsedInLastSector;  // 00
    std::uint8_t              nnTrackType;            // 02
    hkArray<hkpAgentNnEntry*> sectors;                // 08
    hkpAgentNnEntry*          storage;                // 18
};

inline hkpAgentNnEntry* Offset(hkpAgentNnEntry* a_entry, std::int32_t a_numBytes) { return reinterpret_cast<hkpAgentNnEntry*>(reinterpret_cast<char*>(a_entry) + a_numBytes); }

class hkpSimulationIsland
{
public:
    void UpdateToi(float a_oldTime, float a_newTime, void* a_context);

    std::uint8_t    unk00[0x78];        // 00
    hkpAgentNnTrack midphaseAgents;     // 78
    hkpAgentNnTrack narrowphaseAgents;  // 98
};
