// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c68d0 DetectionState::LoadFromSaveGame_14071B010
// Adapted bodies: none
#include "DetectionState_7c68d0.h"

// Loads detection level, flags, last-known positions, and timestamps from the save game buffer.
void DetectionState::LoadFromSaveGame_14071B010(BGSLoadGameBuffer* a_buf)
{
    a_buf->LoadDataEndian(&level, sizeof(level), sizeof(level));
    a_buf->LoadDataEndian(&sighted, sizeof(sighted), sizeof(sighted));
    a_buf->LoadDataEndian(&inLos, sizeof(inLos), sizeof(inLos));
    a_buf->LoadDataEndian(&inLosPrev, sizeof(inLosPrev), sizeof(inLosPrev));
    a_buf->LoadDataEndian(&sightedPos, sizeof(sightedPos), sizeof(float));
    a_buf->LoadDataEndian(&losPos, sizeof(losPos), sizeof(float));
    a_buf->LoadDataEndian(&heardPos, sizeof(heardPos), sizeof(float));
    sightedTime.LoadFromBuffer(a_buf);
    losTime.LoadFromBuffer(a_buf);
    heardTime.LoadFromBuffer(a_buf);
}
