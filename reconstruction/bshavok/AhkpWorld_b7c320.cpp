// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7c320 AhkpWorld_b7c320::StepOperations
// CI hash: 0xb7c320 ?StepOperations@AhkpWorld_b7c320@@QEAAXXZ
#include "AhkpWorld_b7c320.h"

// Executes pending world operations, splitting islands while the split budget permits.
void AhkpWorld_b7c320::StepOperations()
{
    MarkForWrite();
    std::uint32_t savedLimit = splitLimit;
    std::int32_t iteration = 0;

    OpState_b7c320 state;
    GetNextOp(&state);

    while (!GetOpManager_b7c320()->IsDone(state.opType)) {
        ++iteration;
        while (state.island->splitCheckState != 0) {
            std::int32_t prevOp = state.opType;
            Island_b7c320* prevIsland = state.island;
            while (state.island->splitCheckState != 0 && splitLimit > 0) {
                SplitIsland(prevIsland);
                GetNextOp(&state);
                if (state.island != prevIsland || state.opType != prevOp) {
                    break;
                }
                splitLimit >>= 1;
            }
            if (splitLimit == 0) {
                break;
            }
        }

        if (!GetOpManager_b7c320()->IsDone(state.opType)) {
            Island_b7c320* island = state.island;
            if (!island->CanProcess() && splitLimit > 0) {
                island->splitCheckState = 1;
            } else {
                GetDispatcher()->ProcessOp(&state, iteration);
                GetNextOp(&state);
            }
        }
    }

    splitLimit = savedLimit;
    UnmarkForWrite();
}
