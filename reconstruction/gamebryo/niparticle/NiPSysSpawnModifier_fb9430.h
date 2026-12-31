// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197)
// Adapted bodies: none in this file. WriteValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// NiPSysSpawnModifier, NiPSysSpawnModifier::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, NiStream, NiPSysModifier, NiPSysModifier::SaveBinary, numSpawnGenerations, unk32, percentageSpawned, minNumToSpawn, maxNumToSpawn, spawnSpeedChaos, spawnDirChaos, lifeSpan, lifeSpanVar: GUESS
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa1360.h"
#include "../nimain/NiStream_f06bd0.h"

class NiPSysSpawnModifier : public NiPSysModifier
{
public:
    void SaveBinary(NiStream& a_stream);

    std::uint16_t numSpawnGenerations;
    std::uint16_t unk32;
    float percentageSpawned;
    std::uint16_t minNumToSpawn;
    std::uint16_t maxNumToSpawn;
    float spawnSpeedChaos;
    float spawnDirChaos;
    float lifeSpan;
    float lifeSpanVar;
};

static_assert(offsetof(NiPSysSpawnModifier, lifeSpanVar) == 0x48, "lifeSpanVar offset");
