// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateContentAndWait12c4e50, Wait_12b2be0, kNoAnswer, kNotReady, a_agent, a_info, a_id, a_requestId, a_result, result: GUESS(low)
// CreateContent_12c4f00, RequestAgent, BSPlatform::BSUserContent, BSPlatform::BSContentId, BSPlatform::BNetResult: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include "FreeFunction_12c4f00.h"

// Waits until the request with this number is finished, as in the merged Account_12a3ca0.h.
std::int32_t Wait_12b2be0(std::uint64_t a_requestId);  // callee at 0x12b2be0

// The two results given here; the names of the enumerators are not known.
constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);  // the callback was not called
constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(5);  // nothing was sent

BSPlatform::BNetResult CreateContentAndWait12c4e50(
    RequestAgent* a_agent, const BSPlatform::BSUserContent* a_info, BSPlatform::BSContentId* a_id);  // compared: 0x12c4e50
