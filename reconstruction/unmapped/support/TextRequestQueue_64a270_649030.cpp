// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x649030 TextRequestQueue_64a270::Start
// CI hash: 0x649030 ?Start@TextRequestQueue_64a270@@QEAAIV?$function@$$A6AXII@Z@std@@V?$function@$$A6A_NHH@Z@3@@Z
// Adapted bodies: none
#include "TextRequestQueue_64a270_649030.h"

// Refuses when there is nothing to send or when a request is under way; otherwise keeps both functions and sends the first request.
std::uint32_t TextRequestQueue_64a270::Start(std::function<void(std::uint32_t, std::uint32_t)> a_onFinished, std::function<bool(int, int)> a_second)
{
    if (!HasRequests()) {
        return kNothingToSend;
    }
    // there is at least one request here
    std::uint32_t i = 0;
    do {
        if (requests.data[i].handle != TextRequest64a270::kNoRequest) {
            return kBusy;
        }
    } while (++i < requests.size);
    onFinished = a_onFinished;
    unk88 = a_second;
    return StartNext();
}
