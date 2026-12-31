// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation f4_decomp).
// Code origin: layout, offsets and callees come from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the compared code uses
// IAIWorldLocation, IAIWorldLocation::LoadGame, AIWorldLocationFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashPointer_ce25f0, GetLocationFactory_449860, a_out, a_key, IAIWorldLocation::Slot00 and the other numbered slots: GUESS(low)
// a_buffer: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class AIWorldLocationFactory;
class BGSLoadFormBuffer;

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// A place in the world that a package procedure works at. Only the slot the function calls is named.
class IAIWorldLocation
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);  // 15
};

void HashPointer_ce25f0(std::uint32_t& a_out, const char* a_key);  // callee at 0xce25f0, declared only

AIWorldLocationFactory* GetLocationFactory_449860();  // callee at 0x449860, declared only
