// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the pinned image structure plus community declarations, no reused body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// ModelReferenceEffect, ModelReferenceEffect::ProcessEvent, ModelReferenceEffect::flags, ReferenceEffect, ReferenceEffect::controller, ReferenceEffectController, ReferenceEffectController::HandleEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedString::operator==, BSAnimationGraphEvent, BSAnimationGraphEvent::tag, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSTEventSource, SimpleAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BSTEventSink.h
// AnimationEventStrings, AnimationEventStrings::unk000, AnimationEventStrings::stopEvent, GetAnimationEventStrings, ModelReferenceEffect::kStopRequested, unknown38, unknown68: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"
#include "../../declarations/BSTEventSink.h"

class ReferenceEffectController;

// An interned string, compared by pointer.
class BSFixedString
{
public:
    // operator==: inline helper reached from the compared function 0x5d7770, so it carries no line of its own
    friend bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs) { return a_lhs._data == a_rhs._data; }

    const char* _data;  // 00
};

// The event the animation graph sink receives; only the tag is read here.
struct BSAnimationGraphEvent
{
    BSFixedString tag;  // 00
};

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                    // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
};

// The shared animation event names; only the one this unit compares is named.
class AnimationEventStrings
{
public:
    BSFixedString unk000[0x8A];  // 000
    BSFixedString stopEvent;     // 450
};

const AnimationEventStrings* GetAnimationEventStrings();

class ReferenceEffect : public BSTempEffect
{
public:
    virtual ~ReferenceEffect();  // 00

    ReferenceEffectController* controller;    // 30
    std::uint8_t               unknown38[0x10];  // 38
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");
static_assert(offsetof(ReferenceEffect, controller) == 0x30, "ReferenceEffect::controller offset");

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    void* animationGraphManager;  // 08
    void* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class ModelReferenceEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    // Set when the stop event arrives.
    static constexpr std::uint32_t kStopRequested = 1 << 3;

    // Passes the event tag to the controller and notes the stop event.
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // compared: 0x5d7770

    std::uint8_t  unknown68[0x68];  // 68
    std::uint32_t flags;            // D0, reference effect flag word
    std::uint32_t unkD4;            // D4
};
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");
static_assert(offsetof(ModelReferenceEffect, flags) == 0xD0, "ModelReferenceEffect::flags offset");
