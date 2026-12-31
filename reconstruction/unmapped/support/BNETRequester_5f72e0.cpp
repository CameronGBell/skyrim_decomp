// Source exposure: mixed (the pinned image listing; the image's RTTI).
// Code origin: written from the pinned image listing; see the header for the layouts
// SPDX-License-Identifier: CC0-1.0
// 0x5f72e0 BNETRequester_5f72e0::PendingRequests::Function5f72e0
// CI hash: 0x5f72e0 ?Function5f72e0@PendingRequests@BNETRequester_5f72e0@@QEAAXIPEBD_K0@Z
// Adapted bodies: the compared body, from its twin 0x5f7140 (unmapped/support/FreeFunction_5f7140)
#include "BNETRequester_5f72e0.h"

// Adds a request to the list while holding the list's lock, then stores a_text in it.
void BNETRequester_5f72e0::PendingRequests::Function5f72e0(std::uint32_t a_kind, const char* a_name, std::uint64_t a_handle, const char* a_text)
{
    PendingRequest* request;
    {
        CriticalSectionLocker locker(&lock);
        request = Function5fcf60(a_kind, a_name, a_handle, this);
        ++count;
    }
    if (request) {
        request->text.Set(a_text);
    }
}
