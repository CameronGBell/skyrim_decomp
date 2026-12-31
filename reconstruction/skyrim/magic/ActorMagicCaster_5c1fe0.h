// Source exposure: mixed (community headers; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the community declarations, the sound part has the form of the matched 0x5e4db0 (reconstruction/skyrim/magic/SummonPlacementEffect_5e4db0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, ActorMagicCaster::ProcessEvent, actor, MagicCaster, SimpleAnimationGraphManagerHolder, TESObjectREFR, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSAnimationGraphEvent, tag, holder, payload, BSEventNotifyControl, kContinue, kStop, BSAudioManager, BSAudioManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSAudioManager::GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSoundEventName1f4ff0, Function2a3af0, Function2a3f20, kSoundFlags, a_handle, a_name, a_flags, sound, unk* fields and slots: GUESS(low)
// BSTEventSink: from declarations/BSTEventSink.h; FixedStrings and BSFixedString: from bscore/FixedStrings_1544f0.h; BSSoundHandle: from bsaudio/BSSoundHandle_164a40.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsaudio/BSSoundHandle_164a40.h"
#include "../../bscore/FixedStrings_1544f0.h"
#include "../../declarations/BSTEventSink.h"

class TESObjectREFR;

// guess: the name of the event whose payload is the name of a sound to play.
const BSFixedString& GetSoundEventName1f4ff0();  // callee at 0x1f4ff0

// What the two other events do with the name they carry is not known.
void Function2a3af0(const BSFixedString& a_name);  // callee at 0x2a3af0
void Function2a3f20(const BSFixedString& a_name);  // callee at 0x2a3f20

struct BSAnimationGraphEvent
{
    const BSFixedString  tag;      // 00
    const TESObjectREFR* holder;   // 08
    const BSFixedString  payload;  // 10
};

enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);  // callee at 0xccb290
};

// Partial view: the slots before the one used have no names here.
class TESObjectREFR
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual NiAVObject* Get3D2() const;  // 70
};

// Partial view: without its own slots.
class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

// Partial view: without its own slots.
class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class ActorMagicCaster : public MagicCaster, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    static constexpr std::uint32_t kSoundFlags = 0x10;

    // compared: 0x5c1fe0, slot 01 of the event sink
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;

    std::uint8_t   unk68[0x50];  // 68
    TESObjectREFR* actor;        // B8; an Actor in the community header
    std::uint8_t   unkC0[0x40];  // C0
};
static_assert(offsetof(ActorMagicCaster, actor) == 0xB8, "ActorMagicCaster::actor offset");
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
