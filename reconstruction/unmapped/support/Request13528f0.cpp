// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: adapted from the merged twin unmapped/support/Obj1352510.cpp; the types follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13528f0 Request13528f0::Function13528f0
// CI hash: 0x13528f0 ?Function13528f0@Request13528f0@@UEAA?AV?$OwningPointer13528f0@X@@PEAUReply13528f0@@@Z
// Adapted bodies: Request13528f0::Function13528f0, from Obj1352510::Function1352510 of this repository (unmapped/support/Obj1352510.cpp, CC0-1.0)
#include "Request13528f0.h"

// Finishes the request: a reply that reports an error gives a failed result, any other gives the response with a cleared result code.
Result13528f0 Request13528f0::Function13528f0(Reply13528f0* a_reply)
{
    Function134ae70(a_reply);
    const std::uint64_t resultCode = Function133fbb0(a_reply->unk0C, a_reply->unk10, a_reply->unk1E30);
    if (a_reply->Function13e0e90()) {
        return Fail(resultCode);
    }
    response.ptr->resultCode = 0;
    return OwningPointer13528f0<Response13528f0>(response.Detach(), &Function1309e30);
}
