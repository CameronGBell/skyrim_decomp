// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd451a0 GFxMovieRoot_d451a0::UpdateMouseCursorType
// CI hash: 0xd451a0 ?UpdateMouseCursorType@GFxMovieRoot_d451a0@@QEAAXIPEAVCursorTarget_d451a0@@@Z
#include "GFxMovieRoot_d451a0.h"

// Compares the active and previous mouse targets and updates the cursor type when changed.
void GFxMovieRoot_d451a0::UpdateMouseCursorType(std::uint32_t a_mouseIndex, CursorTarget_d451a0* a_target)
{
    MouseState_d451a0* const state = &mouseStates[a_mouseIndex];
    bool                     changed;
    {
        RefPtr_d451a0 first;
        first = state->first.Lock();
        RefPtr_d451a0 second;
        second = state->second.Lock();
        changed = (first.ptr != second.ptr) ||
                  (first.ptr == nullptr && (state->flags & 1) == 0) ||
                  (second.ptr == nullptr && (state->flags & 2) == 0);
    }

    if (changed) {
        std::uint32_t cursorType = 0;
        if (a_target != nullptr) {
            cursorType = a_target->GetCursorType();
        }
        ChangeMouseCursorType(a_mouseIndex, cursorType);
    }
}
