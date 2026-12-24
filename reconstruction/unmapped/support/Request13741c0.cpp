// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: adapted from the merged twin unmapped/support/Obj1352510.cpp; the types follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13741c0 Request13741c0::Function13741c0
// CI hash: 0x13741c0 ?Function13741c0@Request13741c0@@UEAA?AV?$OwningPointer13741c0@X@@PEAUReply13741c0@@@Z
// Adapted bodies: Request13741c0::Function13741c0, from Obj1352510::Function1352510 of this repository (unmapped/support/Obj1352510.cpp, CC0-1.0)
#include "Request13741c0.h"

// Finishes the request: a reply that reports an error gives a failed result, any other gives the response with a cleared result code.
Result13741c0 Request13741c0::Function13741c0(Reply13741c0* a_reply)
{
    Function134ae70(a_reply);
    const std::uint64_t resultCode = Function13406c0(a_reply->unk0C, a_reply->unk10, a_reply->unk1E30);
    if (a_reply->Function13e0e90()) {
        return Fail(resultCode);
    }
    response.ptr->resultCode = 0;
    return OwningPointer13741c0<Response13741c0>(response.Detach(), &Function1309e30);
}
