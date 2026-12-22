// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiMultiTargetTransformController, NiMultiTargetTransformController::sub_140CCDF50: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xf5e550 NiMultiTargetTransformController::sub_140CCDF50
#include "NiMultiTargetTransformController_f5e550.h"

// Allocates the blend target entries and clears the target object pointer array for the given count.
void NiMultiTargetTransformController::sub_140CCDF50(std::uint16_t count)
{
    numTargets58 = count;
    if (count == 0)
    {
        return;
    }

    targets48 = new MultiTargetEntry[count];
    for (std::uint16_t i = 0; i < count; ++i)
    {
        // Atomically increment reference count on each newly constructed target entry.
        _InterlockedIncrement(&targets48[i].refCount08);
    }

    const std::size_t bytes = sizeof(void*) * static_cast<std::size_t>(count);
    avObjects50 = static_cast<void**>(AllocMultiTargetPtrs(bytes));
    std::memset(avObjects50, 0, bytes);
}
