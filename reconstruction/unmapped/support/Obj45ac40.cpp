// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: CC0-1.0
// 0x45ac40 Obj45ac40::FirstResult
// CI hash: 0x45ac40 ?FirstResult@Obj45ac40@@QEAAPEAXXZ
// Adapted bodies: none
#include "Obj45ac40.h"

// Queries the entries in order until one gives an answer.
void* Obj45ac40::FirstResult()
{
    void* result = nullptr;
    Entry45ac40* const end = End();
    for (Entry45ac40* it = Begin(); it != end && result == nullptr; ++it) {
        if (it->source != nullptr) {
            result = it->source->Query();
        }
    }
    return result;
}
