// Source exposure: mixed (this project's unit for 0x12cb050; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1284320 TextResultHandler_1284320::OnFinished
#include "TextResultHandler_1284320.h"

// Moves the result out of the caller's object and handles it.
void TextResultHandler_1284320::OnFinished(TextResult_1284320&& a_result)
{
    callback(std::move(a_result));
}
