// Source exposure: mixed (CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiString, m_kHandle: from NiString_156e5e0.h, labelled there; StringHeader_156e570, capacity: from FreeFunction_156e570.h, labelled there
// GetTextCapacity156e6f0: GUESS(low)
#pragma once

#include <cstddef>

#include "../../gamebryo/nimain/NiString_156e5e0.h"
#include "FreeFunction_156e570.h"


std::size_t GetTextCapacity156e6f0(const NiString& a_string);  // compared: 0x156e6f0
