// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x591c70 Function591c70
// Adapted bodies: none.
#include "FreeFunction_591c70.h"

// Drains queued network responses through the handler until the queue is empty or an unhandled error code occurs.
void Function591c70(Handler_591c70* a_handler)
{
    std::shared_ptr<Response_591c70> response = g_requester_591c70->PopResponse();
    std::shared_ptr<Response_591c70> lastResponse;
    while (response) {
        if (!a_handler->HandleResponse(response)) {
            if (response->code != 0 && response->code != 0xBE && response->code != 0x99) {
                a_handler->errorHandler->OnError(response->code);
                break;
            }
        }
        lastResponse = response;
        response = g_requester_591c70->PopResponse();
    }
}
