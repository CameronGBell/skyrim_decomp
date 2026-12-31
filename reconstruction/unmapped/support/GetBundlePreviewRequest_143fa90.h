// Source exposure: mixed (the pinned image listing; the declarations of the included leaves/GuardedDestroyCallbacks.h, unmapped/support/FreeFunction_1454d20.h, unmapped/support/Obj12a1310_12a1310.h and unmapped/support/ReplyRequest.h, which carry their own credits).
// Code origin: written from the pinned image listing; the steps are those of GetBundlePreviewListRequest_1440a00::Read in the merged unit, the request, response and owner classes those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: GetBundlePreviewRequest_143fa90::Read follows GetBundlePreviewListRequest_1440a00::Read of the merged GetBundlePreviewListRequest_1440a00.cpp
// GetBundlePreviewRequest_143fa90: GUESS(low) STANDIN; after the converter that the function calls, whose messages carry its name
// MakeZeroedPreview, Function143ffb0, a_release, block: GUESS(low) STANDIN; original names are unknown
// a_reply, json, message, result, state, value: GUESS(low)
// GuardedDestroyCallbacks, Destroy143f500, ConvertGetBundlePreview_1454d20, Obj12a1310, BundlePreview_1453fd0, JsonErrorState, JsonErrorText, ObjectOwner, ReplyRequest, ServiceReply, FinishedResponse, JsonMessage, Text_1af2d60, Text_1af2d78, AsHttpResponse, Function13406c0, Get, IsError, bodyLength, data, text, JsonFieldExtractors1JsonErrorState, kMissingError: from leaves/GuardedDestroyCallbacks.h, unmapped/support/FreeFunction_1454d20.h, unmapped/support/Obj12a1310_12a1310.h, unmapped/support/ReplyRequest.h, unmapped/support/FreeFunction_1407490.h, unmapped/support/JsonText.h and unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// Fail, SetResponseText, SetValue, TakeResponse, unk0C, unk10, params, code, gGlobalAllocFn, HttpResponse_GetData, FindJson_13e6bd0: from unmapped/support/ReplyRequest.h, unmapped/support/Obj13e0e90.h, unmapped/support/Callback.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/support/FreeFunction_13e05f0.h and unmapped/support/JsonText.h, labelled there
#pragma once

#include <cstring>

#include "leaves/GuardedDestroyCallbacks.h"
#include "FreeFunction_1454d20.h"
#include "Obj12a1310_12a1310.h"
#include "ReplyRequest.h"

// Makes the preview of a bundle and its owner. The block is zeroed first: the constructor leaves the room of its lists and
// texts alone.
inline ObjectOwner<Obj12a1310> MakeZeroedPreview(void (*a_release)(void*))
{
    void* block = gGlobalAllocFn(sizeof(Obj12a1310));
    std::memset(block, 0, sizeof(Obj12a1310));
    return ObjectOwner<Obj12a1310>(new (block) Obj12a1310(), a_release);
}

// A request for the preview of a bundle.
class GetBundlePreviewRequest_143fa90 : public ReplyRequest<ObjectOwner<Obj12a1310>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x143fa90

    // Called first with every reply. guess: it keeps the codes of the reply as the error of the response. The same step is compared in a unit in unmapped/support, whose class has another
    // response type.
    void Function143ffb0(ServiceReply& a_reply);
};
