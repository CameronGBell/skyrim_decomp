// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image, CrashLogger names, community declarations via the included headers).
// Code origin: adaptation of project resource lookups checked against the pinned image.
// Adapted bodies: lookup and stream holder from bssystem/LockedLocationCursor_ece9b0.cpp and its header and fallback from FreeFunction_ecec80.cpp (project CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeceac0 PrepareStreamForStringFile
// CI hash: 0xeceac0 ?PrepareStreamForStringFile@@YAIPEBDAEAVStringStreamPtr_eceac0@@_NPEAX@Z
#include "FreeFunction_eceac0.h"

// Use the shared lookup for reads and fall back to the supplied location.
std::uint32_t PrepareStreamForStringFile(const char* path, StringStreamPtr_eceac0& stream, bool writable, void* owner)
{
    std::uint32_t result = 1;
    if (!writable) {
        result = static_cast<std::uint32_t>(TryOpenStringFile(BSResource::ID_ed3e80(path), stream));
    }
    if (result != 0) {
        DerivedLocation_ecec80 location(owner, g_context_ecec80);
        result = location.Open(path, &stream, writable);
    }
    return result;
}
