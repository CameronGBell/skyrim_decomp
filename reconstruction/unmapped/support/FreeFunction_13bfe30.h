// Source exposure: mixed (the pinned image listing; the included headers took names and function boundaries from CrashLogger's PDB).
// Code origin: reconstruction from the pinned image listing; a twin of 0x139e5c0 (unmapped/support/FreeFunction_139e5c0.cpp), for a vector with another in-place count
// SPDX-License-Identifier: CC0-1.0
// Function13bfe30: GUESS(low)
// FixedVector: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "FixedVector_139e5c0.h"

// Collects the children of the list node at a path. Returns 0 on success, else an error code.
int Function13bfe30(const ConfigNode* a_root, const char* a_path, FixedVector<const ConfigNode*, 32>& a_out);  // compared: 0x13bfe30
