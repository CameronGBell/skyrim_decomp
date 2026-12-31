// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; the log statement follows the merged unmapped/support/RequestStep1476090.cpp
// SPDX-License-Identifier: CC0-1.0
// RequestStep1476090, Request1476090, Slot02: GUESS(low) STANDIN; declared in the included header RequestStep1476090.h
// GetCurrentThreadId_1385960, kNotSentResult1476210, kCancelledResult1476210, g_format1b1e960, g_format1b1e988: GUESS(low)
#pragma once

#include "RequestStep1476090.h"
#include "FreeFunction_13d6bf0.h"

// The formats of the two other log messages of this step.
extern const char g_format1b1e960[];  // data at 0x1b1e960
extern const char g_format1b1e988[];  // data at 0x1b1e988

// A thunk of the system call that gives the number of the current thread. The merged unit that compiles it declares no
// result, which a thunk does not show.
std::uint32_t GetCurrentThreadId_1385960();  // callee at 0x1385960
