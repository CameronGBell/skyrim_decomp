// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8639d0 CombatThreat::LoadGame
// Adapted bodies: none
#include "CombatThreat_8639d0.h"

// Deserializes threat handles, refs, timer state, scalars, and vector fields from a_stream.
void CombatThreat::LoadGame(void* a_stream)
{
    LoadHandle_637ab0(a_stream, &handle10);
    LoadRef_17a940(a_stream, &ref14);
    LoadField_637e70(a_stream, &field30, sizeof(field30), 4U);
    LoadTimer_736ff0(&timer40, a_stream);
    LoadField_637e70(a_stream, &field34, sizeof(field34), 4U);
    LoadField_637e70(a_stream, &vec18, sizeof(vec18), 4U);
    LoadField_637e70(a_stream, &vec24, sizeof(vec24), 4U);
    LoadField_637e70(a_stream, &field38, sizeof(field38), 4U);
    LoadField_637e70(a_stream, &field3C, sizeof(field3C), 4U);
    LoadField_637e70(a_stream, &vec58, sizeof(vec58), 4U);
    LoadRef_17a940(a_stream, &ref44);
}
