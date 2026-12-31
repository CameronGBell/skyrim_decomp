// Source exposure: mixed (community headers, executable type information and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CompleteEmpty_649a60, owner, result, pending, status, g_callbackOwner3220820, content: GUESS(low)
// ContentChecker_6498c0, onFinished, requestId, BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::BSBethesdaPlatform, kNoRequest: from ContentChecker_6498c0.h, labelled there
#pragma once

#include "ContentChecker_6498c0.h"

extern ContentChecker_6498c0* g_callbackOwner3220820;  // rva: 0x3220820

// The request ID and payload follow ContentCallback_6498c0. This completion only forwards the result.
void CompleteEmpty_649a60(std::uint32_t result, std::uint64_t requestId, const BSPlatform::BSUserContent& content);  // compared: 0x649a60
