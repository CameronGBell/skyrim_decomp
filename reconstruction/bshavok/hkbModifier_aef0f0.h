// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkPointerMap_acaf10.h, hkbBehaviorGraph_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext::character, hkbEvent::id, hkbEvent::payload, hkbEvent::sender: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext, hkbEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// ModifierState, unk00, numEvents, unk74, isActive, Unk01, Unk02, Unk03, Unk04, Unk05, HandleEvent, Deactivate, unk10, enable, hkbModifierUtils, Activate: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkbModifier (hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorGraph_acaf10.h"

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};
struct hkbEvent
{
    std::int32_t id;       // 00
    void*        payload;  // 08
    void*        sender;   // 10
};
struct ModifierState
{
    std::uint8_t unk00[0x70];  // 00
    std::int32_t numEvents;    // 70
    std::uint8_t unk74[0x14];  // 74
    hkBool       isActive;     // 88
};
class hkbModifier : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool HandleEvent(const hkbContext& a_context, const hkbEvent& a_event);
    virtual void Deactivate(const hkbContext& a_context);
    std::uint8_t unk10[0x38];  // 10
    hkBool       enable;       // 48
};
class hkbModifierUtils
{
public:
    static void Activate(const hkbContext& a_context, hkbModifier* a_modifier, ModifierState* a_state);  // callee at 0xaef3c0
    static bool Deactivate(const hkbContext& a_context, hkbModifier* a_modifier, ModifierState* a_state);
    static bool HandleEvent(const hkbContext& a_context, hkbModifier* a_modifier, const hkbEvent& a_event, ModifierState* a_state);
};
