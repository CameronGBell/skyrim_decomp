// Source exposure: mixed (FNV sibling; Fallout 3 sibling; community headers; CrashLogger PDB names; the pinned image and its RTTI; public Fallout 4 sibling helpers through the shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments and destructor adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; former NiPointer destructor
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; former NiPointer destructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::IsOnFlyingMount, Actor::GetMountedBy, Actor::race: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, BSHandleRefObject, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESRace, TESObjectREFR, Actor: EXE_RTTI
// TESRace::flags108, refWord, unk0C, unk08, unk20, unk30: GUESS(low)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); credits for the former destructor. The current body comes from gamebryo/nimain/NiPointer_194880.h.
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

class TESRace : public TESForm
{
public:
    std::uint8_t unk20[0xE8];
    // 108
    std::uint32_t flags108;
};
static_assert(offsetof(TESRace, flags108) == 0x108, "race flag word offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    bool IsOnFlyingMount();
    bool GetMountedBy(NiPointer<Actor>& rider);

    std::uint8_t unk30[0x1C8];
    // 1F8
    TESRace* race;
};
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");
