// Source exposure: mixed (community headers; the pinned image listing; the merged headers bscore/BSSpinLock.h, bscore/BSTArray_73c7e0.h and bscore/BSTEventSink.h; CrashLogger PDB names, the image's run-time type information and a sibling body only through bscore/BSTArray_73c7e0.h).
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSTEventSource, BSTEventSource::AddEventSink, a_sink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the templates of this name in skyrim/interface/MainMenu_957e10.h and havok/BSAnimationGraphManager_bc0d60.h come with another menu base or other array classes
// BSTEventSource::sinks, ::pendingRegisters, ::pendingUnregisters, ::lock, ::notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSTArray, BSTEventSink: from bscore/BSSpinLock.h, bscore/BSTArray_73c7e0.h, bscore/BSTEventSink.h, labelled there
#pragma once

#include <cstdint>

#include "BSSpinLock.h"
#include "BSTArray_73c7e0.h"
#include "BSTEventSink.h"

// Tells its sinks about events. Of its functions only the call that adds a sink is declared.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");
