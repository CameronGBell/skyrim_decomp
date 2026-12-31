// Source exposure: binary-analysis (the pinned image listing; bscore/MemoryContextScope.h).
// Code origin: original reconstruction from the pinned image listing, using bscore/MemoryContextScope.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1493090 Function1493090
// Adapted bodies: none.
#include "FreeFunction_1493090.h"

// Searches the type hierarchy's sorted variable tables by name and returns the flattened variable index.
std::uint32_t Function1493090(const TypeInfo_1493090* a_self, const char* const* a_name)
{
    MemoryContextScope scope(0x14u);
    std::uint32_t      result = 0xFFFFFFFFu;

    for (const TypeInfo_1493090* cur = a_self; cur != nullptr; cur = cur->parent10) {
        if (cur->linkValidState != 3u) {
            break;
        }

        const Variable_1493090* const found = cur->FindVariable(*a_name);
        if (found != nullptr) {
            const std::ptrdiff_t localIdx = found - cur->GetVariables();
            std::uint32_t        inherited = 0u;
            for (const TypeInfo_1493090* p = cur->parent10; p != nullptr && p->linkValidState == 3u; p = p->parent10) {
                inherited += p->variableCount;
            }
            result = inherited + static_cast<std::uint32_t>(localIdx);
        }
    }

    return result;
}
