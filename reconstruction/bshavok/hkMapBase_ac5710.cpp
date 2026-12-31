// Source exposure: mixed (through hkMapBase_b71400.h: sibling bodies from momusdigital/fnv_decomp@2b07cb3e, CrashLogger PDB and 2013 symbol map names, CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: the map template of hkMapBase_b71400.h; this file only asks for one more of its functions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac5710 hkMapBase::remove
// CI hash: 0xac5710 ?remove@?$hkMapBase@_K_KUPointerKeyOperations@@@@QEAAX_J@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:738
// hkMapBase: CRASHLOGGER_PDB(59818@2026.10.24)
// remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// PointerKeyOperations: GUESS(low) STANDIN; labelled in the included header
// Adapted bodies: remove of the included template.
#include "hkMapBase_ac5710.h"

// Takes the entry of an address out of a map from addresses to words.
template void hkMapBase<std::uint64_t, std::uint64_t, PointerKeyOperations>::remove(std::int64_t);
