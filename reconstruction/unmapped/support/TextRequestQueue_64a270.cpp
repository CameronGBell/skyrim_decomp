// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x64a270 TextRequestQueue_64a270::StartNext
// CI hash: 0x64a270 ?StartNext@TextRequestQueue_64a270@@QEAAIXZ
// Adapted bodies: none
#include "TextRequestQueue_64a270.h"

// With nothing left to send the queue is finished.
std::uint32_t TextRequestQueue_64a270::StartNext()
{
    for (std::uint32_t i = 0; i < requests.size; ++i) {
        if (requests.data[i].handle == TextRequest64a270::kNoRequest) {
            TextRequest64a270& request = requests.data[i];
            unkD0 = 0;
            const std::int64_t handle = StartRequest5fe750(request.text.c_str(), &OnRequestDone649de0);
            request.handle = handle;
            if (handle == TextRequest64a270::kNoRequest) {
                Finish(kNotStarted, kRequestFailed);
            }
            return handle == TextRequest64a270::kNoRequest ? kNotStarted : kStarted;
        }
    }
    Finish(kDone, kDone);
    return kStarted;
}
