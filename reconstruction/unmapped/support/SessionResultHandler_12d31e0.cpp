// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12d31e0 SessionResultHandler_12d31e0::OnFinished
// CI hash: 0x12d31e0 ?OnFinished@SessionResultHandler_12d31e0@@UEAAX$$QEAVSessionResult_12d31e0@@@Z
// Adapted bodies: none.
#include "SessionResultHandler_12d31e0.h"

// Moves the result out of the caller's object and handles it.
void SessionResultHandler_12d31e0::OnFinished(SessionResult_12d31e0&& a_result)
{
    callback(std::move(a_result));
}
