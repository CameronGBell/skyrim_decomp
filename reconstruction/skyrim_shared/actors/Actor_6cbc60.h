// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AnimationManagerHolder: EXE_RTTI; base classes and offsets as shown by the image RTTI
// AnimationManagerHolder::GetGraphVariableImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6cbc60, Actor::flags204, AnimationNames1544f0, AnimationNames1544f0::unk00, AnimationNames1544f0::variables, GetAnimationNames1544f0, TestBit: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// TESForm: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has the same class
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "../forms/TESForm.h"

class AnimationManagerHolder
{
public:
    virtual ~AnimationManagerHolder();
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
    virtual bool GetGraphVariableImpl(const BSFixedString& a_variableName, bool& a_out) const;
};

// The graph-variable name array the animation manager hands out; the offsets the body reads are
// pinned by the listing (0x328, 0x330, 0x338) and the three entries are consecutive names.
struct AnimationNames1544f0
{
    std::uint8_t  unk00[0x328];
    BSFixedString variables[3];
};
static_assert(offsetof(AnimationNames1544f0, variables) == 0x328, "graph variable names offset");

AnimationNames1544f0* GetAnimationNames1544f0();

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class Actor : public TESForm
{
public:
    bool  Function6cbc60(std::uint32_t a_which);
    float GetVoiceRecoveryTime();

    std::uint8_t          unk20[0x18];  // 20
    AnimationManagerHolder animGraph;  // 38
    std::uint8_t          unk40[0x1C4]; // 40
    std::uint32_t         flags204;     // 204
};
static_assert(offsetof(Actor, animGraph) == 0x38, "animation manager pointer offset");
static_assert(offsetof(Actor, flags204) == 0x204, "flag word offset");
