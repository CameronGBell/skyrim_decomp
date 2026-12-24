// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: adapted from the merged twin unmapped/support/Obj1352510.cpp; the types follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1487e80 Request1487e80::Function1487e80
// CI hash: 0x1487e80 ?Function1487e80@Request1487e80@@UEAA?AV?$OwningPointer1487e80@X@@PEAUReply1487e80@@@Z
// Adapted bodies: Request1487e80::Function1487e80, from Obj1352510::Function1352510 of this repository (unmapped/support/Obj1352510.cpp, CC0-1.0)
#include "Request1487e80.h"

// Finishes the request: a reply that reports an error gives a failed result, any other gives the response with a cleared result code.
Result1487e80 Request1487e80::Function1487e80(Reply1487e80* a_reply)
{
    Function134ae70(a_reply);
    const std::uint64_t resultCode = Function13406c0(a_reply->unk0C, a_reply->unk10, a_reply->unk1E30);
    if (a_reply->Function13e0e90()) {
        return Fail(resultCode);
    }
    response.ptr->resultCode = 0;
    return OwningPointer1487e80<Response1487e80>(response.Detach(), &Function1309e30);
}
