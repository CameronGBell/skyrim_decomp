// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function12928a0, Function1295990, Function1295800, Function1295360, Wait_12b2be0, ResultCallback12928a0, kNotReady, a_file, a_text, a_target, a_callback, a_requestId, a_result, result, file: GUESS(low)
// BSPlatform::BNetResult: EXE_RTTI; from the type of the std::function in the image
// BSPlatform::BSBNETFile::MarketplaceDownload: declared and labelled in the included header
// Adapted bodies: none.
#pragma once

#include <functional>

#include "bssystem/MarketplaceDownload_1293b10.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// What the caller is told: the result, the number of the request and a text.
using ResultCallback12928a0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const char*)>;

bool Function1295990(const char* a_text);  // callee at 0x1295990; guess: whether a download can start
bool Function1295800(const char* a_text);  // callee at 0x1295800; guess: whether the text describes a file

// Waits until the request with this number is finished, as in the merged Account_12a3ca0.h.
std::int32_t Wait_12b2be0(std::uint64_t a_requestId);  // callee at 0x12b2be0

// Starts the download of a_file and returns the number of the request.
std::uint64_t Function1295360(BSPlatform::BSBNETFile::MarketplaceDownload& a_file, const char* a_target, ResultCallback12928a0 a_callback);  // callee at 0x1295360

// The result when nothing was sent; the name of the enumerator is not known.
constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(29);

BSPlatform::BNetResult Function12928a0(const char* a_text, const char* a_target);  // compared: 0x12928a0
