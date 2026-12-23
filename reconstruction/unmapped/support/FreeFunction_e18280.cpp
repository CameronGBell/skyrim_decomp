// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe18280 Functione18280
// Adapted bodies: none.
#include "FreeFunction_e18280.h"

// Release the paired resources in reverse order and drop the first owner.
void Functione18280(Pair_e18280* pair)
{
    pair->first.dispatch = &g_pairDispatch_e18280;
    auto& second = pair->second;
    g_manager_e18280->operations->release(g_manager_e18280, second.data);
    Cleanup_e18280(&second);
    g_manager_e18280->operations->release(g_manager_e18280, pair->first.data);
    if (pair->first.owner)
        Drop_e18280(pair->first.owner);
    pair->first.dispatch = &g_baseDispatch_e18280;
    Cleanup_e18280(&pair->first);
}
