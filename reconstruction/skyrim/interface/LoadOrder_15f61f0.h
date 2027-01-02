// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrder, OfflineLoadOrder: EXE_RTTI; declared in OfflineLoadOrder_15def90.h, labelled there
// g_surePromptDelete, g_questionMark: GUESS(low)
#pragma once

#include <string>

#include "../../unmapped/support/Obj1606cb0.h"
#include "HostValue.h"
#include "OfflineLoadOrder_15def90.h"
#include "UI_Manager.h"

extern const char g_surePromptDelete[];  // data at 0x1b588b8, the key of the question
extern const char g_questionMark[];  // data at 0x1b58894, the end of a question

// noinline: own body at 0x10d1b0; the image calls it out of line.
extern template std::string& std::string::assign(const char*, std::size_t);

// noinline: own body at 0x114530; the image calls it out of line.
extern template std::string& std::string::append(const char*, std::size_t);
