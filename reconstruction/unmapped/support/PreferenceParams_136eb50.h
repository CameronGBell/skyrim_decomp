// Source exposure: mixed (the pinned image listing and the texts it points to; unmapped/support/Owner13d2850_13d2850.h and PreferenceRequest_136eb50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// kPlatformUnnamed, IsEmpty128eed0, BeginNamedObject_1300ff0, Function1327bf0: GUESS(low) STANDIN
// a_text, a_body, a_name, a_value: GUESS(low)
// Function13d2850, Owner13d2850: from unmapped/support/Owner13d2850_13d2850.h, labelled there
// PreferenceParams_136eb50, version, platform, action: from unmapped/support/PreferenceRequest_136eb50.h, labelled there
// BeginJsonObject, AddJsonText, EndJsonObject: GUESS(low); declared as in the merged unmapped/support/RefreshSessionRequest1413ff0.h
// kText_18eeea8, kText_1aed5a8, kText_1b0ab88, kText_184c348, kText_1b0ab94, kText_1b0aba0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "Owner13d2850_13d2850.h"
#include "PreferenceRequest_136eb50.h"

// Texts of the game, each named by its address.
extern const char kText_18eeea8[];  // 0x18eeea8; the name of the version
extern const char kText_1aed5a8[];  // 0x1aed5a8; the name of the platform
extern const char kText_1b0ab88[];  // 0x1b0ab88; the name of the preferences part
extern const char kText_184c348[];  // 0x184c348; the name of the first choice
extern const char kText_1b0ab94[];  // 0x1b0ab94; the name of the second choice
extern const char kText_1b0aba0[];  // 0x1b0aba0; the name of the third choice

// guess: a platform number that has no name of its own to send.
constexpr std::uint64_t kPlatformUnnamed = 12;

void BeginJsonObject(RequestBody* a_body);                                         // callee at 0x1301070, declared only
void AddJsonText(RequestBody* a_body, const char* a_name, const char* a_value);    // callee at 0x128ab20, declared only
void EndJsonObject(RequestBody* a_body);                                           // callee at 0x13010b0, declared only
bool IsEmpty128eed0(const char* a_text);                                           // callee at 0x128eed0, declared only
void BeginNamedObject_1300ff0(RequestBody* a_body, const char* a_name);            // callee at 0x1300ff0, declared only
void Function1327bf0(RequestBody* a_body, const char* a_name, bool a_value);       // callee at 0x1327bf0, declared only
