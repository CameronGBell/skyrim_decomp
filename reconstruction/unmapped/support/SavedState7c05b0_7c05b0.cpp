// Source exposure: mixed (the pinned image listing; the included skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, gamebryo/nimain/NiPoint3_edbd10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c05b0 SavedState7c05b0::SaveGame
// CI hash: 0x7c05b0 ?SaveGame@SavedState7c05b0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Labels: in the header of this unit.
#include "SavedState7c05b0_7c05b0.h"

// 0x7c05b0
// Writes the record to a saved game; of the start time it writes how long ago it was.
void SavedState7c05b0::SaveGame(BGSSaveGameBuffer* a_buf)
{
    a_buf->SaveValue(unk08);
    const std::uint32_t age = GetTickCount() - startTime;
    a_buf->SaveValue(age);
    a_buf->SaveValue(unk18);
    a_buf->SaveDataEndian(&point1C, sizeof(point1C), sizeof(float), 0);
    a_buf->SaveDataEndian(&point28, sizeof(point28), sizeof(float), 0);
    a_buf->SaveValue(unk34);
    a_buf->SaveValue(unk35);
    SaveHandle(a_buf, firstActor);
    SaveHandle(a_buf, secondActor);
}
