// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger PDB names through the shared thread memory header).
// Code origin: original reconstruction from the pinned image listing.
// AvailableBlockBytes, memory, total, row: GUESS(low)
// hkThreadMemory, freeLists, numElements, rowToSize: declared and labelled in the included header
#pragma once

#include "bshavok/hkThreadMemory_1a8ad68.h"

std::int64_t AvailableBlockBytes(const hkThreadMemory& memory);
