// Source exposure: mixed (the pinned image listing and community declarations and functions via bsscaleform/GFxValue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9933a0 LocalMapMenu9933a0::SetShown
// CI hash: 0x9933a0 ?SetShown@LocalMapMenu9933a0@@QEAAX_N@Z
// Adapted bodies: none
#include "LocalMapMenu9933a0_9933a0.h"

// Reset the camera on a visibility change and tell the movie about the new state.
void LocalMapMenu9933a0::SetShown(bool a_shown)
{
    if (shown == a_shown) {
        return;
    }
    pending = false;
    shown = a_shown;
    active = a_shown;
    auto& view = camera;
    view.Reset();
    if (a_shown) {
        view.SetInitialPosition(g_player9933a0->position);
        auto* bounds = g_world9933a0->bounds;
        view.SetExtents(bounds->maxExtent, bounds->minExtent);
        auto* cell = g_player9933a0->cell;
        if (cell) {
            view.SetNorthRotation(-cell->GetNorthRotation());
            constexpr unsigned kInterior = 0x01;
            if (cell->flags & kInterior) {
                constexpr float kInset = 2000.0f;
                auto& low = view.minExtent;
                auto& high = view.maxExtent;
                view.SetExtents({ high.x + kInset, high.y + kInset, high.z },
                                  { low.x - kInset, low.y - kInset, low.z });
            }
        }
    }
    GFxValue value(shown);
    clip.Invoke(g_method9933a0, nullptr, &value, 1);
    Refresh();
}
