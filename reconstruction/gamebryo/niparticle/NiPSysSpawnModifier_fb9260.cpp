// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// ReadValue: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3546)
// ReadValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3512)
// Adapted bodies: none in this file. ReadValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xfb9260 NiPSysSpawnModifier::LoadBinary
#include "NiPSysSpawnModifier_fb9260.h"

// Loads base modifier fields and particle spawn parameters from a stream.
void NiPSysSpawnModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.iStr->ReadValue(numSpawnGenerations);
    a_stream.iStr->ReadValue(percentageSpawned);
    a_stream.iStr->ReadValue(minNumToSpawn);
    a_stream.iStr->ReadValue(maxNumToSpawn);
    a_stream.iStr->ReadValue(spawnSpeedChaos);
    a_stream.iStr->ReadValue(spawnDirChaos);
    a_stream.iStr->ReadValue(lifeSpan);
    a_stream.iStr->ReadValue(lifeSpanVar);
}
