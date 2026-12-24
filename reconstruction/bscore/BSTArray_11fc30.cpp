// Source exposure: mixed (Skyrim LE symbol map; CrashLogger PDB names; community headers through BSTArray.h and BSTArrayReserve.h; the pinned image listing).
// Code origin: written from the pinned image listing; the call through the allocator functor follows this author's own unit for 0x5fa200 (unmapped/support/FreeFunction_5fa200), not merged yet (open pull request 3683).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11fc30 BSTArray_11fc30<BSTArrayElement_11fc30>::InitialReserve
// CI hash: 0x11fc30 ?InitialReserve@?$BSTArray_11fc30@UBSTArrayElement_11fc30@@@@QEAA_NI@Z
// Adapted bodies: the functor and the reservation call of the copy constructor in 0x5fa200 (unmapped/support/FreeFunction_5fa200)
#include "BSTArray_11fc30.h"

// Gets the first heap block of an array of BSTArrayElement_11fc30.
template bool BSTArray_11fc30<BSTArrayElement_11fc30>::InitialReserve(std::uint32_t);
