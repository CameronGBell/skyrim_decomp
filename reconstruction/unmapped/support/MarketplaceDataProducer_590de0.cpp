// Source exposure: mixed (community headers; the sibling part of reconstruction/bscore/BSTArray_3aa130.h is not used; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x590de0 MarketplaceDataProducer::MarketplaceDataProducer
// CI hash: 0x590de0 ??0MarketplaceDataProducer@@QEAA@PEAX@Z
// Adapted bodies: none
#include "MarketplaceDataProducer_590de0.h"

#include "../leaves/LeafForward5f3ce0.h"
#include "Global32049c0.h"

// Keeps a_arg, sets unk10 to null, zeroes unk30 and unk50, builds three empty arrays, then calls 0x5f3ce0 with the pointer in Global32049c0::unk.
MarketplaceDataProducer::MarketplaceDataProducer(void* a_arg) :
    unk08(a_arg),
    unk10(),
    unk30(0),
    unk50(0)
{
    // The callee is a forwarder declared on its own class; the global has another declared type.
    reinterpret_cast<LeafForward5f3ce0*>(Global32049c0::unk)->Forward();
}
