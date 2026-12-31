// Source exposure: mixed (the pinned image listing; the Windows SDK's public headers; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// CapturePreviousContext: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger's capture_previous_context
// CaptureContextRecord, CaptureRuntimeFunction, RtlCaptureContext, RtlVirtualUnwind, RtlLookupFunctionEntry: from FreeFunction_15a87f0.h, labelled there
#pragma once

#include "FreeFunction_15a87f0.h"

void CapturePreviousContext(CaptureContextRecord* a_context);  // compared: 0x15a8860
