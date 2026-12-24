// Source exposure: mixed (the private Fallout 4 sibling, for one name; the executable's run-time type information; 2013 linker map names; community declarations; the pinned image listing).
// Code origin: names as labelled below; the body follows the merged twin skyrim/magic/EnhanceWeaponEffect_64d060 in this repository, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoundItemEffect_5c3ca0, BSTEventSink, ActorInventoryEvent: EXE_RTTI; BoundItemEffect is the class named before the suffix
// BoundItemEffect_5c3ca0::ClearTargetImpl: SYMBOLS(tesv-2013-map); slot 0x12 of the class's table holds this function
// Actor_5c3ca0, AIProcess_5c3ca0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the classes named before the suffix
// Actor_5c3ca0::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess_5c3ca0::UnregisterActorInventoryEventSink: SIBLING(fo4-private@1b765c70, author-permission); name taken from the merged unit skyrim/magic/EnhanceWeaponEffect_64d060
// unk0C0: GUESS(low)
#pragma once

#include "../../declarations/BSTEventSink.h"
#include "../../skyrim/magic/DemoralizeEffect_5e5660.h"

#include <cstddef>
#include <cstdint>

struct ActorInventoryEvent;

// The merged AIProcess declarations that can stand beside the included headers lack this member.
class AIProcess_5c3ca0
{
public:
    void UnregisterActorInventoryEventSink(BSTEventSink<ActorInventoryEvent>* a_sink);  // callee at 0x728540
};

// The merged Actor included here ends before the process member.
class Actor_5c3ca0 : public Actor
{
public:
    std::uint64_t unk0C0[7];           // 0C0
    AIProcess_5c3ca0* currentProcess;  // 0F8
};
static_assert(offsetof(Actor_5c3ca0, currentProcess) == 0xF8, "currentProcess offset");

// The merged BoundItemEffect declarations lack this slot. Only BoundItemEffect_5c37e0.h has the effect target that it
// reads, in a class without bases.
class BoundItemEffect_5c3ca0 : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    void ClearTargetImpl() override;  // 12
};
// No size assertion: where the class ends is not established.
