// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a6b80 Context12a6b80::Function12a6b80
// Adapted bodies: none.
#include "Context12a6b80_12a6b80.h"

// Allocates a shared Obj_12a6b80 from the global source buffer when the client is active.
SharedPtr_12a6b80 Context12a6b80::Function12a6b80()
{
    SharedPtr_12a6b80 result;
    if (client00 != nullptr && client00->unk0A != 0) {
        void*       dataPtr;
        std::size_t dataSize;
        GetSrc_12a6b80()->GetData(&dataPtr, &dataSize);
        if (dataPtr != nullptr && dataSize > 0) {
            const void* const data = dataPtr;
            result.Emplace(data, dataSize);
        }
    }
    return result;
}
