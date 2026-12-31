// Source exposure: mixed (the pinned image listing; the declarations of the included leaves/GuardedDestroyCallbacks.h, unmapped/support/FreeFunction_1454d20.h, unmapped/support/Obj12a1310_12a1310.h and unmapped/support/ReplyRequest.h, which carry their own credits).
// Code origin: written from the pinned image listing; the steps are those of GetBundlePreviewListRequest_1440a00::Read in the merged unit, the request, response and owner classes those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x143fa90 GetBundlePreviewRequest_143fa90::Read
// CI hash: 0x143fa90 ?Read@GetBundlePreviewRequest_143fa90@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: GetBundlePreviewRequest_143fa90::Read follows GetBundlePreviewListRequest_1440a00::Read of the merged GetBundlePreviewListRequest_1440a00.cpp
#include "GetBundlePreviewRequest_143fa90.h"

// Reads the reply: takes the preview out of it, or reports what went wrong.
FinishedResponse GetBundlePreviewRequest_143fa90::Read(ServiceReply& a_reply)
{
    Function143ffb0(a_reply);
    const std::uint64_t result = Function13406c0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        return Fail(kMissingError);
    }
    ObjectOwner<Obj12a1310> value = MakeZeroedPreview(&GuardedDestroyCallbacks::Destroy143f500);
    JsonFieldExtractors1JsonErrorState state;
    JsonMessage message;
    // RULE-EXCEPTION: R19, the merged unit of the converter describes the same object as BundlePreview_1453fd0.
    ConvertGetBundlePreview_1454d20(json, reinterpret_cast<BundlePreview_1453fd0*>(value.data), &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
