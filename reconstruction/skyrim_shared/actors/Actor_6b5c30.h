// Source exposure: mixed (FNV and Fallout 3 sibling resemblances, neither opened while drafting; community headers; CrashLogger PDB names; the pinned image listing, public Fallout 4 sibling helpers through the shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::GetMountedBy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor_6ab990.h credits these names to executable RTTI
// ActorState::Function6b5c30, Actor, ActorState, TESObjectREFR, TESForm, PlayerCharacter, g_player3230778, refWord, unk0C: GUESS(low); the compared body's this pointer is the ActorState subobject at 0xC0 of the Actor, and the body steps back to the Actor with that constant offset
// 0x6b5c30 ActorState::Function6b5c30
// Adapted bodies: gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments and destructor adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; the former NiPointer::~NiPointer resembles it (not opened while drafting)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; the former NiPointer::~NiPointer resembles it (not opened while drafting)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:17 (former NiPointer::NiPointer, former NiPointer::~NiPointer) and src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT, not opened while drafting).
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); also credited to the community in Actor_6ab990.h
// NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../gamebryo/nimain/NiPointer_194880.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long refWord;
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest of the word is handle state
        if (((_InterlockedExchangeAdd(&refWord, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class ActorState
{
public:
    bool Function6b5c30();
};

class Actor : public TESObjectREFR
{
public:
    bool GetMountedBy(NiPointer<Actor>& a_rider);

    std::uint8_t unk30[0x90];  // 30
    ActorState state;          // C0
};
static_assert(offsetof(Actor, state) == 0xC0, "ActorState subobject offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
