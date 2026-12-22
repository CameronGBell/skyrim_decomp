// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc1b70 NiPSysCollider::LoadBinary_140D283F0
// Adapted bodies: none
#include "NiPSysCollider_fc1b70.h"

// Loads collider bounce, collision flags, and three object link IDs from the binary stream.
void NiPSysCollider::LoadBinary_140D283F0(ColliderStream& a_stream)
{
    ColliderObjectBase::LoadBinary(a_stream);
    a_stream.binaryStream->ReadValue(&bounce, 1U);
    std::uint8_t rawSpawn;
    a_stream.binaryStream->ReadValue(&rawSpawn, 1U);
    spawnOnCollide = (rawSpawn != 0);
    std::uint8_t rawDie;
    a_stream.binaryStream->ReadValue(&rawDie, 1U);
    dieOnCollide = (rawDie != 0);
    a_stream.LoadLinkID();
    a_stream.LoadLinkID();
    a_stream.LoadLinkID();
}
