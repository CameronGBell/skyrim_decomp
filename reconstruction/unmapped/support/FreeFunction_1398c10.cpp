// Source exposure: mixed (function names from the CrashLogger PDB table through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function follows the merged FreeFunction_1399470 (0x1399470), which makes a request of another kind.
// SPDX-License-Identifier: CC0-1.0
// 0x1398c10 Owner1398c10::Run
// Adapted bodies: Owner1398c10::Run, after Owner1399470::Run in the merged unmapped/support/FreeFunction_1399470.cpp (project, CC0-1.0)
// counter, result: GUESS(low)
#include "FreeFunction_1398c10.h"

// Makes a result handle from the global client and queues an item for it.
Result1399470 Owner1398c10::Run(std::shared_ptr<Target1399470> a_target, const std::uint64_t& a_unk08, Factory1399470* a_factory)
{
    Counter1399470* const counter = &GetContext12fc5f0()->client->counter;
    Result1399470 result = MakeResult1418040(owner->shared_from_this(), counter);
    Queue(Item1399470(a_target, GetPayload1418010(&result), a_unk08, a_factory));
    return result;
}
