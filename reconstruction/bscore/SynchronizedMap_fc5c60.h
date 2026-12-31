// Source exposure: mixed (the pinned image listing; through SynchronizedMap_fc5de0.h, image RTTI, symbol names of the 2013 map, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: original; the map comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// SynchronizedMap, NiPointer, BSTask, ScanForDeletedNodes, Remove: from bscore/SynchronizedMap_fc5de0.h, labelled there
// MapInterface: GUESS(low) STANDIN; from SynchronizedMap_fc5de0.h
#pragma once

#include "SynchronizedMap_fc5de0.h"

// noinline: the scan is a function of its own at 0xfc5de0, and removing an entry calls it
extern template void SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::ScanForDeletedNodes();
