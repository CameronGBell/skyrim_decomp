// Source exposure: mixed (the pinned image listing; the merged unmapped/support/GetContentRequest_1353200.cpp; the sources of the included unmapped/support/ReplyRequest.h, labelled there).
// Code origin: written from the pinned image listing; the steps are those of GetContentRequest_1353200::Read in the merged GetContentRequest_1353200.cpp; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FeatureAuthZDecisionsRequest_13c5570::Read follows GetContentRequest_1353200::Read of the merged GetContentRequest_1353200.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13c5570 FeatureAuthZDecisionsRequest_13c5570::Read
// CI hash: 0x13c5570 ?Read@FeatureAuthZDecisionsRequest_13c5570@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
#include "FeatureAuthZDecisionsRequest_13c5570.h"

// Reads the reply: takes the decisions out of it, or reports what went wrong.
FinishedResponse FeatureAuthZDecisionsRequest_13c5570::Read(ServiceReply& a_reply)
{
    Function13c5930(a_reply);
    const std::uint64_t result = Function13401a0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    ObjectOwner<FeatureDecisions_13c5570> value = MakeOwned<FeatureDecisions_13c5570>(&Function13c4e90);
    JsonState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1b08a10);
        return Fail(kMissingError);
    }
    ConvertFeatureDecisions_142fdf0(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    RequestResponse<ObjectOwner<FeatureDecisions_13c5570>>* filled = response.data;
    response->params.response = std::move(value);
    filled->isFilled = true;
    response->params.result = result;
    return TakeResponse();
}
