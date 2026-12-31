// Source exposure: mixed (the pinned image listing; the accepted headers ContentCallback_573950.h and skyrim/interface/LoginMenu_57d2a0.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0x573950 (unmapped/support/ContentCallback_573950.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function57c1b0, a_code, argument, text: GUESS(low)
// g_value3204d38, g_string18eed98, g_string18eee4c, g_string18eee58: GUESS(low); named after their addresses
// GFxValue, g_value3204d20, IsSet, kResult61, ResultText_573950, ResultName, FilterResult, IsHandled, FinishUpdate, Append, c_str, Invoke: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "ContentCallback_573950.h"
#include "skyrim/interface/LoginMenu_57d2a0.h"

extern GFxValue g_value3204d38;  // data at 0x3204d38; the script object of a second menu

extern const char g_string18eed98[];  // external: 0x18eed98
extern const char g_string18eee4c[];  // external: 0x18eee4c
extern const char g_string18eee58[];  // external: 0x18eee58

void Function57c1b0(std::uint32_t a_code);  // compared: 0x57c1b0
