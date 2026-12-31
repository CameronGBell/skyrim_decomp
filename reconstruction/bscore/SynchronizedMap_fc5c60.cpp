// Source exposure: mixed (the pinned image listing; through SynchronizedMap_fc5de0.h, image RTTI, symbol names of the 2013 map, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: original, from the pinned image listing; the body is the member template Remove in SynchronizedMap_fc5de0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xfc5c60 SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::Remove
// CI hash: 0xfc5c60 ?Remove@MapInterface@?$SynchronizedMap@_JV?$NiPointer@VBSTask@@@@@@QEAA_NIAEB_J@Z
// Adapted bodies: none in this file; the included header names the origin of its helpers.
#include "SynchronizedMap_fc5c60.h"

// Takes one task out of the task manager's map.
template bool SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::Remove(std::uint32_t, const std::int64_t&);
