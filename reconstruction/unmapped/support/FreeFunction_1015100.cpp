// Source exposure: mixed (sibling decompilation code via MergedScriptTable148c190.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; scatter-table iteration in the header follows bsscript/MergedScriptTable148c190.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1015100 Function1015100
// Adapted bodies: none in this file; FreeFunction_1015100.h follows Table_1015100::begin and TableIter_1015100::operator++ from bsscript/MergedScriptTable148c190.h (adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_7_f4.cpp:12, CC0-1.0).
#include "FreeFunction_1015100.h"

// Waits for the disjoint query to complete and resolves all pending GPU timestamp pairs in the table.
void Function1015100(QueryMgr_1015100* a_self)
{
    if (!a_self->active00) {
        return;
    }

    while (g_d3dCtx_1015100->GetData(a_self->query08, nullptr, 0, 0) == 1) {
        SwitchToThread();
    }

    a_self->disjoint10.freq00 = 1;
    a_self->disjoint10.disjoint08 = 1;
    g_d3dCtx_1015100->GetData(a_self->query08, &a_self->disjoint10, sizeof(DisjointData_1015100), 0);

    if (!a_self->disjoint10.disjoint08) {
        TableIter_1015100       it = a_self->table28.begin();
        const TableIter_1015100 last = a_self->table28.end();
        for (; it != last; ++it) {
            TimerPair_1015100* pair = (*it).pair08;
            if (pair->startPending20) {
                while (g_d3dCtx_1015100->GetData(pair->startQuery00, &pair->startTime10, sizeof(std::uint64_t), 0) == 1) {
                    SwitchToThread();
                }
                pair->startPending20 = false;
            }
            if (pair->endPending21) {
                while (g_d3dCtx_1015100->GetData(pair->endQuery08, &pair->endTime18, sizeof(std::uint64_t), 0) == 1) {
                    SwitchToThread();
                }
                pair->endPending21 = false;
            }
        }
    }

    a_self->active00 = false;
}
