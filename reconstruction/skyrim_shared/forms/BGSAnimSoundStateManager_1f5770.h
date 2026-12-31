// Source exposure: mixed (names from the community PDB table where labelled; community headers; sibling sources through the included map header; the pinned image listing and its run-time type information).
// Code origin: original; bases from the run-time type information, members from the pinned image listing; the sibling decompilation only pointed at the shape.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAnimSoundStateManager, BGSAnimSoundStateManager::~BGSAnimSoundStateManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAnimSoundEvent, BSTEventSink, BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundMap, soundMaps, lock, a_event, a_source: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "bscore/BSTSingletonSDM.h"

class BSSoundHandle;
struct BGSAnimSoundEvent;

class BGSAnimSoundStateManager :
    public BSTEventSink<BGSAnimSoundEvent>,
    public BSTSingletonSDM<BGSAnimSoundStateManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    // The sounds that play for one object, by name.
    using SoundMap = BSTHashMap<BSFixedString, BSSoundHandle*>;

    BGSAnimSoundStateManager();
    ~BGSAnimSoundStateManager() override;  // 00, compared: 0x1f4500

    // 01, body at 0x1f4700
    BSEventNotifyControl ProcessEvent(const BGSAnimSoundEvent* a_event, BSTEventSource<BGSAnimSoundEvent>* a_source) override;

    BSTHashMap<const void*, SoundMap*> soundMaps;  // 10
    BSSpinLock                         lock;       // 40
};
static_assert(sizeof(BGSAnimSoundStateManager) == 0x48, "BGSAnimSoundStateManager size");
