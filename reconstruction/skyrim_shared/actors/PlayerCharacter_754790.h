// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// PlayerCharacter, TESObjectREFR, TESForm, Actor, Character, PlayerCharacter::PlayMagicFailureSound, MagicSystem::GetMagicFailureSound, Character::PlayASound: GUESS(low); stand-in owners and layout as labelled below
// BSSoundHandle, BSSoundHandle::IsValid, BSSoundHandle::Stop, BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play: CRASHLOGGER_PDB(59818@2026.10.24)
// sound6A4, sound6B0, PlayASound parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../refs/OBJ_REFR_2e1810.h"

class TESForm
{
public:
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t formID;      // 14
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

class BSSoundHandle
{
public:
    bool IsValid() const;
    bool Stop();
    bool SetPosition(float x, float y, float z);
    void SetObjectToFollow(void* followed);
    bool Play();

    std::uint32_t soundID;      // 00
    bool assumeSuccess;         // 04
    std::uint8_t unk05[3];      // 05
    std::uint32_t state;        // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");
static_assert(offsetof(BSSoundHandle, state) == 0x8, "BSSoundHandle::state offset");

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void* Get3D1() const;  // 6F
    virtual void* Get3D2() const;  // 70 (0x380)

    std::uint8_t unk08[0x38];  // 08
    OBJ_REFR data;              // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, data) + offsetof(OBJ_REFR, location) == 0x54, "TESObjectREFR::data.location offset");
static_assert(sizeof(TESObjectREFR) == 0x60, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    BSSoundHandle* PlayASound(BSSoundHandle* a_out, std::uint32_t a_formID, bool a_arg2, std::uint32_t a_arg3, bool a_arg4);
};

namespace MagicSystem
{
    TESForm* GetMagicFailureSound(std::uint32_t a_sound);
}

class PlayerCharacter : public Character
{
public:
    void PlayMagicFailureSound(std::uint32_t a_sound);

    std::uint8_t unk60[0x6A4 - 0x60];  // 60
    BSSoundHandle sound6A4;            // 6A4
    BSSoundHandle sound6B0;            // 6B0
};
static_assert(offsetof(PlayerCharacter, sound6A4) == 0x6A4, "PlayerCharacter::sound6A4 offset");
static_assert(offsetof(PlayerCharacter, sound6B0) == 0x6B0, "PlayerCharacter::sound6B0 offset");
