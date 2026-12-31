// Source exposure: mixed (community headers; permitted sibling source; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing, with the shared NiPoint3 assignment; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380; former NiPoint3 assignment
// PlayerCharacter: EXE_RTTI; the function sits in its vtable for the subobject at 0xC0, where NG places ActorState from runtime 1.6.629 on
// PlayerCharacter::Unk_04: OBSERVED; the compared function sits in slot 04 of that vtable
// IMovementState, Unk_01, Unk_02, Unk_03, Unk_04: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial vtable
// TESObjectREFR, TESObjectREFR::angle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); angle is data (0x40) plus 0x08, after objectReference
// TESObjectREFR::unk08, TESObjectREFR::unk54: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); credit for the former assignment. The current body comes from gamebryo/nimain/NiPoint3_2dfa60.h.
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class IMovementState
{
public:
    virtual ~IMovementState();             // 00
    virtual void Unk_01();                 // 01
    virtual void Unk_02();                 // 02
    virtual void Unk_03();                 // 03
    virtual void Unk_04(NiPoint3& a_out);  // 04
};

// Stands in for the reference/actor chain in front of the movement-state subobject.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk08[0x40];
    NiPoint3     angle;  // 48
    std::uint8_t unk54[0xC0 - 0x54];
};
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "TESObjectREFR::angle offset");
static_assert(sizeof(TESObjectREFR) == 0xC0, "stand-in prefix size");

class PlayerCharacter : public TESObjectREFR, public IMovementState
{
public:
    void Unk_04(NiPoint3& a_out) override;  // compared: 0x75ed30
};
