// Source exposure: mixed (the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c03a0 BSTArray<std::uint16_t,BSScrapArrayAllocator>::Add
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which it runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_4c03a0.h"

// The append to a scrap array of 16-bit numbers.
template std::uint32_t BSTArray<std::uint16_t, BSScrapArrayAllocator>::Add(const std::uint16_t&);
