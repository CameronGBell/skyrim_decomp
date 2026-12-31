// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// ActorState: EXE_RTTI
// ActorState::~ActorState, ActorState::Slot01, ActorState::Slot02, ActorState::Slot03, ActorState::GetFirstVector, ActorState::Slot05, ActorState::Slot06, ActorState::GetSecondVector: GUESS(low)
// ActorState::Function11d5f80, kDefaultVector, ApplyVectors, a_first, a_second, a_target, a_flag, a_out: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 kDefaultVector;

// Combine two vectors for a target.
void ApplyVectors(NiPoint3* a_first, NiPoint3* a_second, void* a_target, bool a_flag);

class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void GetFirstVector(NiPoint3& a_out);  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void GetSecondVector(NiPoint3& a_out);  // 07

    // Fetch both vectors and apply them to the target.
    void Function11d5f80(void* a_target, bool a_flag);  // compared: 0x11d5f80
};
