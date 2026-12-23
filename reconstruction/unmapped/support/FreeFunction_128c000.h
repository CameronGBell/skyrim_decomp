// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing as a twin of 0x128bf80 (unmapped/support/FreeFunction_128bf80): source copied, names replaced; the declaration is that of the merged InlineText12f5ae0.h.
// SPDX-License-Identifier: CC0-1.0
// Check128c000, a_owner, a_ok, a_message: GUESS(low); from the merged header unmapped/buffers/InlineText12f5ae0.h
// gLogLevels_20d4ff0, kWarningLevel, LogFilter_1258690, LogSinkEn_12584b0: declared and labelled in FreeFunction_128bf80.h
#pragma once

#include "../buffers/InlineText12f5ae0.h"
#include "FreeFunction_128bf80.h"

// Logs a_message as a warning when a_ok is false. The owner is not looked at. The declaration is that of the merged header.
void Check128c000(void* a_owner, bool a_ok, const char* a_message);  // 0x128c000
