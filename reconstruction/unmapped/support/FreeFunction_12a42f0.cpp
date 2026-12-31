// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the wait follows the merged Account_12a3ca0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12a42f0 Function12a42f0
// CI hash: 0x12a42f0 ?Function12a42f0@@YA?AW4BNetResult@BSPlatform@@PEAUAccountAgent@@PEAVBSString@@1@Z
// Adapted bodies: none
// result, id, a_result, a_firstText, a_secondText: GUESS(low)
#include "FreeFunction_12a42f0.h"

// Sends the request and waits; the callback fills in the result and both texts.
BSPlatform::BNetResult Function12a42f0(AccountAgent* a_agent, BSString* a_first, BSString* a_second)
{
    BSPlatform::BNetResult result = kNoAnswer12a42f0;
    // literal: OBSERVED; empty string
    a_first->Set("");
    // literal: OBSERVED; empty string
    a_second->Set("");
    if (a_agent->client && a_agent->client->unk0A) {
        const std::uint64_t id = bnet::Account::RetrieveExternalAccount_12a4600(
            a_agent, [&result, a_first, a_second](BSPlatform::BNetResult a_result, std::uint64_t, const char* a_firstText, const char* a_secondText) {
                result = a_result;
                a_first->Set(a_firstText);
                a_second->Set(a_secondText);
            });
        if (id != kInvalidRequest) {
            Wait_12b2be0(id);
            return result;
        }
        return kNotSent12a42f0;
    }
    return kNotReady12a42f0;
}
