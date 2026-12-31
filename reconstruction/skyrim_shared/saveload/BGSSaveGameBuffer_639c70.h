// Source exposure: mixed (the pinned image listing, public draft and the shared header's community declarations and CrashLogger layouts).
// Code origin: original reconstruction using this project's BGSSaveGameBuffer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kSaveMarker: GUESS(low)
#pragma once

#include "BGSSaveGameBuffer.h"

// Initial value for the byte reserved by BeginBlock.
constexpr std::uint8_t kSaveMarker = 0x23;
