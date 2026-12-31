// Source exposure: mixed (this project's unit for 0x12f0020; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x12d32f0 ResultHandler_12d32f0::OnFinished
#include "ResultHandler_12d32f0.h"

// Moves the result out of the caller's object and handles it. guess: the call goes through the standard library, as in std::function.
void ResultHandler_12d32f0::OnFinished(Result_12d1760&& a_result)
{
    std::invoke(callback, std::move(a_result));
}
