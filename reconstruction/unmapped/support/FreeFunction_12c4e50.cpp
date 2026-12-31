// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c4e50 CreateContentAndWait12c4e50
// CI hash: 0x12c4e50 ?CreateContentAndWait12c4e50@@YA?AW4BNetResult@BSPlatform@@PEAURequestAgent@@PEBVBSUserContent@2@PEAVBSContentId@2@@Z
// Adapted bodies: none.
#include "FreeFunction_12c4e50.h"

// Creates a piece of content and waits for it; a_id receives its id. Returns the result of the request, or kNotReady when
// the client cannot take one.
BSPlatform::BNetResult CreateContentAndWait12c4e50(
    RequestAgent* a_agent, const BSPlatform::BSUserContent* a_info, BSPlatform::BSContentId* a_id)
{
    BSPlatform::BNetResult result = kNoAnswer;
    if (a_agent->client->Function1252f90()) {
        Wait_12b2be0(CreateContent_12c4f00(a_agent, a_info, [&result, a_id](BSPlatform::BNetResult a_result, std::uint64_t, BSPlatform::BSContentId a_newId) {
            result = a_result;
            if (a_result == 0) {
                *a_id = a_newId;
            }
        }));
        return result;
    }
    return kNotReady;
}
