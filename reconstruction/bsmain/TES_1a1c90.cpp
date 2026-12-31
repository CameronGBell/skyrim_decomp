// Source exposure: mixed (pinned image listing and community names from merged TES units).
// Code origin: original reconstruction using the TES layout in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a1c90 TES::HasExtraBufferedCells
// CI hash: 0x1a1c90 ?HasExtraBufferedCells@TES@@QEBA_NXZ
// Adapted bodies: none.
#include "TES_1a1c90.h"

// Checks the opposite buffer and the entries beyond the active cell or exterior grid.
bool TES::HasExtraBufferedCells() const
{
    if (!interiorCell) {
        for (int i = 0; i < g_interiorLimit2077750; ++i) {
            if (interiorBuffer[i]) {
                return true;
            }
        }
        const unsigned active = gridCells->side * gridCells->side;
        for (unsigned i = active; static_cast<int>(i) < g_exteriorLimit2077768; ++i) {
            if (exteriorBuffer[static_cast<int>(i)]) {
                return true;
            }
        }
    } else {
        for (int i = 0; i < g_exteriorLimit2077768; ++i) {
            if (exteriorBuffer[i]) {
                return true;
            }
        }
        for (int i = 1; i < g_interiorLimit2077750; ++i) {
            if (interiorBuffer[i]) {
                return true;
            }
        }
    }
    return false;
}
