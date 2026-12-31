// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127b4f0 Function127b4f0
// Adapted bodies: none.
#include "FreeFunction_127b4f0.h"

// Fetches the MOTD synchronously via ListMessages if uncached, or returns the cached text.
std::uint32_t Function127b4f0(const Entry_127b4f0* a_entry, String_127b4f0* a_out)
{
    std::uint32_t result = 2;
    // literal: OBSERVED; empty string
    a_out->Set("", 0);
    if (g_client_127b4f0 == nullptr || g_client_127b4f0->unk0A == 0) {
        return 3;
    }
    if (a_entry->len10 == 0) {
        const std::uint64_t requestId = ListMessages_127b4f0(
            a_entry,
            [&result, a_out](std::uint32_t a_res, std::uint64_t, const char* a_text) {
                result = a_res;
                if (a_res == 0) {
                    // literal: OBSERVED; empty string
                    a_out->Set(a_text != nullptr ? a_text : "", 0);
                }
            });
        if (requestId != static_cast<std::uint64_t>(-1)) {
            WaitRequest_127b4f0(requestId);
            return result;
        }
        return 1;
    }
    return a_entry->GetCachedText(a_out);
}
