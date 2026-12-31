// Source exposure: mixed (CrashLogger PDB names, community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile, ArrowProjectile::ctor_140731E80: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the body is out of this unit
// NotifySaveLoad, g_unk219e588: GUESS(low)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadGame, gBGSSaveLoadGame, IsBusy, flags340, unk80, unk88, unk1E0, unk1E8, form1F0: GUESS(low); the manager view and the offsets are read from the listing
// TESObjectREFR: GUESS(low)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/BSPointerHandle_4792c0.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/BSPointerHandle_4792c0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../skyrim_shared/refs/BSPointerHandle_4792c0.h"

// TESForm: only the prefix this unit touches; the form-id test is out of line.
class TESForm
{
public:
    virtual ~TESForm();
    bool IsTemporaryFormID() const;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t formType;        // 1A
    std::uint8_t unk1B[4];  // 1B
    std::uint8_t unk1F;  // 1F
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class EventSink
{
public:
    virtual ~EventSink();
};
static_assert(sizeof(EventSink) == 0x8, "EventSink size");

class AnimationHolder
{
public:
    virtual ~AnimationHolder();
};
static_assert(sizeof(AnimationHolder) == 0x8, "AnimationHolder size");

class TESObjectREFR : public TESForm, public BSHandleRefObject, public EventSink, public AnimationHolder
{
public:
    virtual ~TESObjectREFR();

    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    void* unk80;              // 80
    void* unk88;              // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    virtual ~Projectile();

    std::uint64_t unkA0_q[40];
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    MissileProjectile(TESObjectREFR* a_arg);
    virtual ~MissileProjectile();

    std::uint8_t unk1E0[0x8];  // 1E0
};
static_assert(sizeof(MissileProjectile) == 0x1E8, "MissileProjectile size");

class ArrowProjectile : public MissileProjectile
{
public:
    ArrowProjectile(TESObjectREFR* a_arg);

    void* unk1E8;     // 1E8
    TESForm* form1F0; // 1F0
};
static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile size");

// The save-load manager view: one flag word at 0x340 decides whether the notifier runs.
class BGSSaveLoadGame
{
public:
    virtual ~BGSSaveLoadGame();
    bool IsBusy() const;

    std::uint64_t unk08_q[103];
    std::uint32_t flags340;    // 340
};

// The manager's flag word marks an in-progress save or load, during which the notifier must
// be skipped; only bit 1 is read by this unit.
inline bool BGSSaveLoadGame::IsBusy() const
{
    return ((flags340 >> 1) & 1) != 0;
}

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18
extern void* g_unk219e588;                // data at 0x219e588

// ?NotifySaveLoad@@YAXPEAX0@Z
void NotifySaveLoad(void* a_arg1, void* a_arg2);
