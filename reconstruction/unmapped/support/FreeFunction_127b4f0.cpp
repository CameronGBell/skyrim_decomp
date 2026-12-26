// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x127b4f0 Function127b4f0
#include "FreeFunction_127b4f0.h"

namespace {

// Copies the cached message into a_out when the platform client is initialized.
int GetCached_127b4f0(const MessageAgent_127b4f0* a_agent, BSString_127b4f0* a_out)
{
    a_out->Set(kEmptyString_1b58020, 0);
    if (g_platform_31e0138 == nullptr || !g_platform_31e0138->initialized) {
        return 3;
    }

    a_out->Set(a_agent->cachedMessage.c_str(), 0);
    return 0;
}

}  // namespace

// Fetches the message synchronously, using the cached copy when available or waiting on an async request otherwise.
int Function127b4f0(MessageAgent_127b4f0* a_agent, BSString_127b4f0* a_out)
{
    int result = 2;
    a_out->Set(kEmptyString_1b58020, 0);
    if (g_platform_31e0138 == nullptr || !g_platform_31e0138->initialized) {
        return 3;
    }

    if (a_agent->cachedMessage.size == 0) {
        const std::uint64_t requestId = ListMessages_127b630(
            a_agent,
            [&result, a_out](int a_code, std::uint64_t, const char* a_text) {
                result = a_code;
                if (a_text != nullptr) {
                    a_out->Set(a_text, 0);
                }
            });
        if (requestId != static_cast<std::uint64_t>(-1)) {
            WaitRequest_12b2be0(requestId);
            return result;
        }
        return 1;
    }

    return GetCached_127b4f0(a_agent, a_out);
}
