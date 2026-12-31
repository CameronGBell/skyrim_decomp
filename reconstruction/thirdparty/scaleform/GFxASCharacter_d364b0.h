// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GFxCharacter::GetEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FocusEventType, FocusMovedType, kSetFocus, kKillFocus, OnFocus_d364b0: GUESS(low); as in the merged GFxEditTextCharacter_d95db0.h, where this is the virtual slot 0x44
// kSetFocusName, kKillFocusName, a_event, a_other, a_controller, a_moveType, unk08: GUESS(low)
// Slot01 to Slot1B: GUESS(low); virtual slots whose names are unknown
#pragma once

#include "ScriptCall_d364b0.h"

// Anything that a movie clip can hold. Partial view.
class GFxCharacter
{
public:
    virtual ~GFxCharacter();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual GASEnvironment* GetEnvironment();  // 1C

    std::uint64_t unk08[18];  // 08
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

// A character that scripts can reach. Partial view.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    enum FocusEventType : std::int32_t
    {
        kKillFocus = 0,
        kSetFocus = 1
    };

    // What moved the focus; the values are in the merged GFxEditTextCharacter_d95db0.h.
    enum FocusMovedType : std::int32_t;

    // guess: the names of the two handlers in the shared list of strings.
    static constexpr GASGlobalContext::BuiltinIndex kSetFocusName = static_cast<GASGlobalContext::BuiltinIndex>(88);
    static constexpr GASGlobalContext::BuiltinIndex kKillFocusName = static_cast<GASGlobalContext::BuiltinIndex>(89);

    // Calls the handler that a script gave this character for getting or losing the focus.
    void OnFocus_d364b0(FocusEventType a_event, GFxASCharacter* a_other, std::uint32_t a_controller, FocusMovedType a_moveType);  // compared: 0xd364b0
};
