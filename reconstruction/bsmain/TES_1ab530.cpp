// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x1ab530 TES::Function1ab530
#include "TES_1ab530.h"

// Puts the cell at the front of the interior buffer. A buffered cell moves up from its place; a new
// one pushes every entry back by one, and the cell that falls off the end is unloaded.
void TES::Function1ab530(TESObjectCELL* cell)
{
    if (IsInteriorCellInBuffer(cell)) {
        for (std::uint32_t i = 0; i < g_interiorBufferSize2077750; ++i) {
            if (interiorBuffer[i] == cell) {
                while (i != 0) {
                    interiorBuffer[i] = interiorBuffer[i - 1];
                    --i;
                }
                interiorBuffer[0] = cell;
                return;
            }
        }
        return;
    }

    MakeRoomInInteriorBuffer();
    interiorBuffer[0] = cell;
}
