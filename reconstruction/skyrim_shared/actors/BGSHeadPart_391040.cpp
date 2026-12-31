// Source exposure: mixed (the pinned image listing; bscore/BSTArray_ce0a20.h and skyrim_shared/actors/BGSHeadPart_390a50.h, labelled there; through them: sibling game-code names and bodies, 2013 map names, run-time type information, CrashLogger PDB names, community headers).
// Code origin: original; the element type is a guess, the array comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x391040 BSTArray<BGSHeadPart *,BSTArrayHeapAllocator>::InsertAt
// CI hash: 0x391040 ?InsertAt@?$BSTArray@PEAVBGSHeadPart@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBQEAVBGSHeadPart@@@Z
// Adapted bodies: none; the body stands in BSTArray_ce0a20.h
#include "BGSHeadPart_391040.h"

// The insertion into a heap array of pointers.
template bool BSTArray<BGSHeadPart*, BSTArrayHeapAllocator>::InsertAt(std::uint32_t, BGSHeadPart* const&);
