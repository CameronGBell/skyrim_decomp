// Source exposure: mixed (the pinned image listing and community declarations and functions via bsscaleform/GFxValue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9402c0 Selection9402c0::Restore
// CI hash: 0x9402c0 ?Restore@Selection9402c0@@QEAAXAEBQEAUMovie9402c0@@PEAUList9402c0@@@Z
// Adapted bodies: none
#include "Selection9402c0_9402c0.h"

// Find a saved inventory entry by its key and restore its index in the movie.
void Selection9402c0::Restore(Movie9402c0* const& a_movie, List9402c0* a_list)
{
    if (!a_movie || !a_list || !primary) {
        return;
    }
    Find(a_list);
    if (found) {
        GFxValue target;
        GFxValue position;
        a_movie->Invoke(g_target9402c0, &target, nullptr, 0);
        position.SetNumber(index);
        target.SetMember(g_member9402c0, position);
    }
    primary = 0;
    secondary = 0;
    id = 0;
}
