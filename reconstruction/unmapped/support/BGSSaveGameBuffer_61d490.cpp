// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61d490 BGSSaveGameBuffer::sub_1405821C0
// Adapted bodies: none.
#include "BGSSaveGameBuffer_61d490.h"

// Save the world and cell coordinates followed by the player's location and state.
void BGSSaveGameBuffer::sub_1405821C0()
{
    g_BGSSaveGameBufferPlayer->BGSSaveGameBufferPrepare();
    unsigned value = g_BGSSaveGameBufferState->value;
    BGSSaveGameBufferWrite(&value, sizeof(value), 4, 0);
    BGSSaveGameBufferWriteForm(g_BGSSaveGameBufferWorld->BGSSaveGameBufferCurrent(), 0);

    int cellX = g_BGSSaveGameBufferWorld->cellX;
    int cellY = g_BGSSaveGameBufferWorld->cellY;
    BGSSaveGameBufferWrite(&cellX, sizeof(cellX), 4, 0);
    BGSSaveGameBufferWrite(&cellY, sizeof(cellY), 4, 0);

    auto* location = g_BGSSaveGameBufferPlayer->BGSSaveGameBufferLocation();
    if (!location) {
        location = g_BGSSaveGameBufferPlayer->cell;
    }
    BGSSaveGameBufferWriteForm(location, 0);
    const auto& point = g_BGSSaveGameBufferPlayer->position;
    BGSSaveGameBufferPoint position{ point.x, point.y, point.z };
    BGSSaveGameBufferWrite(&position, sizeof(position), 4, 0);

    bool flag = g_BGSSaveGameBufferPlayer->BGSSaveGameBufferFlag();
    BGSSaveGameBufferWrite(&flag, sizeof(flag), 1, 0);
}
