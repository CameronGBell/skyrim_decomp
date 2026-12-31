// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing, executable RTTI).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original stand-ins written from the pinned image listing; names as labelled
// TESForm, TESObjectREFR, Actor, Character: STANDIN EXE_RTTI
// NiPointer, DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6abb90, Function6d33d0, pointee, SlotNN: STANDIN GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; not opened while drafting; nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it; not opened while drafting; nothing adapted)
// The local NiPointer and former DecRefCount follow Actor_6ab990.h. skyrim_shared/refs/BSHandleRefObject.h supplies the original BSHandleRefObject release helper.
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include <cstdint>
#include "../refs/BSHandleRefObject.h"

class TESForm
{
public:
    virtual void Slot00();

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr) {}

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* pointee;  // 00
};

class Actor
{
public:
    bool Function6d33d0(NiPointer<TESObjectREFR>& a_out);
};

class Character : public Actor
{
public:
    bool Function6abb90(TESObjectREFR* a_ref);
};
