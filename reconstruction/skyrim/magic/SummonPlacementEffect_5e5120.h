// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with the shared NiPoint3 constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect, SimpleAnimationGraphManagerHolder, SummonPlacementEffect: EXE_RTTI
// SummonPlacementEffect::location, SummonPlacementEffect::cloneTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonPlacementEffect::artObject, SummonPlacementEffect::artObject3D, SummonPlacementEffect::loadedDataSubBuffer, SummonPlacementEffect::animationComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08: GUESS(low); offsets and sizes are from the listing
// BSTEventSink_BSAnimationGraphEvent: GUESS(low); stands for the template instance that the run-time type information names
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// The base; only what this constructor needs is declared.
class ReferenceEffect
{
public:
    ReferenceEffect();  // callee at 0x5dafd0
    virtual ~ReferenceEffect();

    std::uint8_t unk08[0x40];  // 08
};

class SimpleAnimationGraphManagerHolder
{
public:
    SimpleAnimationGraphManagerHolder();
    virtual ~SimpleAnimationGraphManagerHolder();

    std::uint8_t unk08[0x10];  // 08
};

class BSTEventSink_BSAnimationGraphEvent
{
public:
    virtual ~BSTEventSink_BSAnimationGraphEvent();
};

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSink_BSAnimationGraphEvent
{
public:
    SummonPlacementEffect();
    ~SummonPlacementEffect() override;

    void*         artObject;  // 68
    NiPoint3      location;  // 70
    void*         artObject3D;  // 80
    void*         loadedDataSubBuffer;  // 88
    void*         cloneTask;  // 90
    bool          animationComplete;  // 98
};
