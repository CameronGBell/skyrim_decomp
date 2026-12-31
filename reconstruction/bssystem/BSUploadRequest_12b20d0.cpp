// Source exposure: mixed (the pinned image listing; the image's run-time type information; declarations of bssystem/BSUploadRequest_12b21b0.h, which names the sources it uses).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x12b2560 (bssystem/BSUploadRequest_12b21b0.cpp) and written from the pinned image listing.
// 0x12b20d0 BSPlatform::BSUploadRequest::BSUploadRequest
// CI hash: 0x12b20d0 ??0BSUploadRequest@BSPlatform@@QEAA@$$QEAURequestResult12b3440@@$$QEAV?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
// Adapted bodies: the form of the compared constructor, from the merged unit 0x12b2560 (bssystem/BSUploadRequest_12b21b0.cpp)
#include "BSUploadRequest_12b20d0.h"

namespace BSPlatform
{
    // Takes over the result and the callback; the two blocks start empty and the numbers at zero.
    BSUploadRequest::BSUploadRequest(RequestResult12b3440&& a_result, UploadCallback&& a_callback) :
        BSAsyncRequest(std::move(a_result), std::move(a_callback)),
        unk90(0),
        unkA0(0),
        unkA8(0),
        unkB0(0),
        unkB8(0)
    {
    }
}
