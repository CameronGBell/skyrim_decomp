// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x132afc0 Function132afc0
// CI hash: 0x132afc0 ?Function132afc0@@YAHPEAUClient_132afc0@@PEAUArray_132afc0@@@Z
#include "FreeFunction_132afc0.h"

// Clears a_out, dispatches the request if the service is ready, waits for completion, and returns the status.
std::int32_t Function132afc0(Client_132afc0* a_client, Array_132afc0* a_out)
{
    std::int32_t result = 2;
    if (a_out->data) {
        if (a_out->size != 0) {
            Item_132afc0* cur = a_out->data;
            for (std::uint64_t count = a_out->size; count != 0; --count) {
                cur->~Item_132afc0();
                ++cur;
            }
        }
        a_out->Release();
        a_out->size = 0;
    }

    if (a_client->service->Check()) {
        // On completion the callback copies the response items into a_out and records the status.
        const std::uint64_t handle = a_client->Send([a_out, &result](std::int32_t a_status, std::uint64_t, const Response_132afc0& a_response) {
            if (a_status == 0) {
                a_response.CopyTo(a_out);
                result = a_status;
            }
        });
        Wait_12b2be0(handle);
        return result;
    }

    return 5;
}
