// Source exposure: mixed (pinned image listing and this project's FreeFunction_ecec80).
// Code origin: adapted from FreeFunction_ecec80 in unmapped/support (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functionecee10 and the location classes follow FreeFunction_ecec80.cpp and its header. This stream uses the next virtual slot.
// 0xecee10 Functionecee10
// CI hash: 0xecee10 ?Functionecee10@@YAIPEBDPEAX_N1@Z
#include "FreeFunction_ecee10.h"

// Search the cache while its cursor is valid. Return the stream status.
static inline std::uint32_t SearchEntry_ecee10(const Key_ecec80& key, void* outStream)
{
    SearchScope_ecec80 scope;
    return FindEntry_ecec80(&scope.cursor, key, outStream) ? 0 : 1;
}

// Try the cached stream first. Otherwise open it through a location scoped to the request.
std::uint32_t Functionecee10(const char* path, void* outStream, bool flag, void* arg4)
{
    std::uint32_t result = 1;
    if (!flag) {
        result = SearchEntry_ecee10(Key_ecec80(path), outStream);
    }
    if (result != 0) {
        DerivedLocation_ecee10 loc(arg4, g_context_ecec80);
        result = loc.Open(path, outStream, flag);
    }
    return result;
}
