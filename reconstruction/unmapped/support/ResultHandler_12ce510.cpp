// Source exposure: mixed (this project's unit for 0x12af820; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: FinishReading repeats Function12ccc80 of the merged unmapped/support/Obj12ccc80.cpp.
// 0x12ce510 ResultHandler_12ce510::OnFinished
#include "ResultHandler_12ce510.h"

// Moves the result out of the caller's object and handles it.
void ResultHandler_12ce510::OnFinished(Result_12ce510&& a_result)
{
    callback(std::move(a_result));
}
