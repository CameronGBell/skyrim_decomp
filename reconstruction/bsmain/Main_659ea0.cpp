// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x659ea0 Main::Function659ea0
// Adapted bodies: none
#include "Main_659ea0.h"

// Updates player frame state, checks cell transition outside interior cells, and invokes the follow-up handler.
void Main::Function659ea0()
{
    if (g_system31a5478->unk28 == g_system31a5478->unkD0) {
        if (g_player659->VFunc380()) {
            g_player659->Function746a10(g_deltaTime3275608, freezeTime);
        }
    } else {
        if (!g_skipFlag32303b3) {
            if (g_player659->VFunc380()) {
                Player659* const player = g_player659;
                const float delta = g_deltaTime3275608;
                player->VFunc568(delta * g_system31a5720->Function8082d0());
            }

            Cell659* const cell = g_player659->parentCell;
            const Point3_659 pos{
                g_player659->pos.x,
                g_player659->pos.y,
                g_player659->pos.z
            };
            if (cell && !(cell->cellFlags & 1) && !cell->Function2c4b80(&pos)) {
                Cell659* const targetCell = g_dataHandler219ded8->Function1bb480(pos.x, pos.y, cell->GetWorldSpace(), true);
                if (targetCell) {
                    if (targetCell->cellState != 4 && targetCell->cellState != 7) {
                        HolderPtr659 holder;
                        if (!g_player659->IsFlag1Set()) {
                            ExtraDataList659* const extra = &g_player659->extraList;
                            bool hasExtra;
                            {
                                BSReadLockGuard lock(extra->lock);
                                hasExtra = extra->Function1573e0(0xA9);
                            }
                            if (hasExtra && !g_player659->Function6d32c0(&holder)) {
                                g_player659->Function6d3660(2);
                            }
                        }
                        g_player659->Function75e170();
                        if (!g_player659->Function6abb10()) {
                            g_system32303b8->Function1a0630(&pos, true);
                            if (g_system32303b8->unk137 || g_system32303b8->unk138) {
                                Function1a6540(nullptr, nullptr, nullptr, true);
                            }
                        }
                    }
                    // atomic increment of the shared counter around the call
                    _InterlockedIncrement(&g_counter32119b8);
                    targetCell->Function2d6f80(g_player659, false);
                    // atomic decrement of the shared counter after the call
                    _InterlockedDecrement(&g_counter32119b8);
                }
            }
        } else {
            g_player659->Function743c10();
        }
    }

    if (g_skipFlag32303b3 && g_system31e0b30) {
        g_system31e0b30->Functionbe8460();
    }
}
