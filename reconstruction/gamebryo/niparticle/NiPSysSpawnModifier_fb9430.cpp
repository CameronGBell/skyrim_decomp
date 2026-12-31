// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197)
// Adapted bodies: none in this file. WriteValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xfb9430 NiPSysSpawnModifier::SaveBinary
#include "NiPSysSpawnModifier_fb9430.h"

// Saves base modifier fields and particle spawn parameters to a stream.
void NiPSysSpawnModifier::SaveBinary(NiStream& a_stream)
{
    NiPSysModifier::SaveBinary(a_stream);
    a_stream.oStr->WriteValue(numSpawnGenerations);
    a_stream.oStr->WriteValue(percentageSpawned);
    a_stream.oStr->WriteValue(minNumToSpawn);
    a_stream.oStr->WriteValue(maxNumToSpawn);
    a_stream.oStr->WriteValue(spawnSpeedChaos);
    a_stream.oStr->WriteValue(spawnDirChaos);
    a_stream.oStr->WriteValue(lifeSpan);
    a_stream.oStr->WriteValue(lifeSpanVar);
}
