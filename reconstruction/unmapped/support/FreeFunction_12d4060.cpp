// Source exposure: mixed (the executable's run-time type information via Callback.h and PeerLink1284e80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback types from Callback.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12d4060 SessionRequester_12d4060::Start
// Adapted bodies: none.
#include "FreeFunction_12d4060.h"

// Starts the next part upload or reports an error if no part is available.
void SessionRequester_12d4060::Start()
{
    UploadPart12d4060 part;
    if (provider->NextPart(&part)) {
        bnet::AsyncOperationProxy operation = RequestUploadPart_12e9a40(
            *GetSessionId_12b71c0(),
            session,
            part,
            UploadCallback12d4060(CallbackClosure12d4060{ this }, &Cleanup_12d3a80));
    } else {
        ReportError_12d3900(requestId, 0, this);
    }
}
