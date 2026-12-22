// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c67d0 DetectionState::WriteToSaveGame_14071AF10
// CI hash: 0x7c67d0 ?WriteToSaveGame@DetectionState@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "DetectionState_7c67d0.h"

// Serializes detection level, flags, tracked positions, and timestamps into the save game buffer.
void DetectionState::WriteToSaveGame(BGSSaveGameBuffer* a_buf)
{
    a_buf->SaveDataEndian(&level, sizeof(level), sizeof(level), 0U);
    a_buf->SaveDataEndian(&flag14, sizeof(flag14), sizeof(flag14), 0U);
    a_buf->SaveDataEndian(&flag15, sizeof(flag15), sizeof(flag15), 0U);
    a_buf->SaveDataEndian(&flag16, sizeof(flag16), sizeof(flag16), 0U);
    a_buf->SaveDataEndian(&pos1C, sizeof(pos1C), sizeof(float), 0U);
    a_buf->SaveDataEndian(&pos2C, sizeof(pos2C), sizeof(float), 0U);
    a_buf->SaveDataEndian(&pos3C, sizeof(pos3C), sizeof(float), 0U);
    time18.Save(a_buf);
    time28.Save(a_buf);
    time38.Save(a_buf);
}
