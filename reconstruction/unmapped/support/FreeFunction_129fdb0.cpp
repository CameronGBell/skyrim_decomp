// Source exposure: mixed (the pinned image listing; the executable's RTTI and community declarations through BSStringT_5f8e60.h; CrashLogger PDB names through FixedVector1281c90.h and Obj12a1310_12a1310.h; AccountAgent.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x129fdb0 Function129fdb0
// Adapted bodies: none
#include "FreeFunction_129fdb0.h"

// Logs and forwards request completion, then delivers either an empty fallback or parsed bundle preview to the callback.
void Function129fdb0(Handler_129fdb0* a_self, Payload_129fdb0 a_params)
{
    LogResponse_129fdb0(a_params.requestId, a_params.result, &a_params.info20);
    Forward_129fdb0(a_self->owner->client, a_params.requestId);
    const std::uint32_t code = LookupCode_129fdb0(a_params.result);
    if (code != 0u) {
        a_self->callback(static_cast<BNetResult_129fdb0>(code), a_params.requestId, BundlePreviewInfo_129fdb0(Response_129fdb0{}));
    } else {
        a_self->callback(static_cast<BNetResult_129fdb0>(0), a_params.requestId,
            BundlePreviewInfo_129fdb0(*static_cast<const Response_129fdb0*>(a_params.holder.data)));
    }
}
